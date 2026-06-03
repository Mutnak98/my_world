/*
** EPITECH PROJECT, 2025
** init / destroy project
** File description:
** init / destroy project
*/

#include "my_world.h"

sfRenderWindow *window_create(global_t *glb, int ac, char **av, char **env)
{
    sfVideoMode video_mode = glb->opts.fscr
        ? sfVideoMode_getDesktopMode() :
        (sfVideoMode){glb->opts.resolution.x, glb->opts.resolution.y};
    char *name = "My World";
    int style = glb->opts.fscr ?
        sfFullscreen | sfClose : sfResize | sfClose;

    if (ac == 2 && my_strcmp(av[1], "-h") == 0 ||
        (!displayable(env) && ac != 0))
        return NULL;
    return sfRenderWindow_create(video_mode, name, style, NULL);
}

int manage_clock(global_t *glb)
{
    glb->clock = sfClock_create();
    if (!glb->clock)
        return ERROR;
    glb->time = sfClock_getElapsedTime(glb->clock);
    glb->status = STATE_MENU;
    glb->status_changed = STATE_MENU;
    return 0;
}

void init_music(global_t *glb)
{
    if (glb->opts.sound) {
        glb->back_music.music =
            sfMusic_createFromFile("./assets/sound/backsd.mp3");
        sfMusic_setLoop(glb->back_music.music, sfTrue);
        sfMusic_setVolume(glb->back_music.music, glb->opts.volume);
        sfMusic_play(glb->back_music.music);
    }
}

int project_init(global_t *glb, int ac, char **av, char **env)
{
    load_settings(glb);
    glb->win = window_create(glb, ac, av, env);
    if (!glb->win && my_strcmp(av[1], "-h") == 0)
        return helper();
    if (!glb->win)
        return ERROR;
    sfRenderWindow_setFramerateLimit(glb->win, glb->opts.fps_max);
    sfRenderWindow_setVerticalSyncEnabled(glb->win, glb->opts.vsync);
    glb->font = sfFont_createFromFile("assets/Aldrich-Regular.ttf");
    if (!glb->font)
        return ERROR;
    srand(time(NULL));
    if (manage_clock(glb) == ERROR)
        return ERROR;
    init_music(glb);
    menu_init(glb);
    return 0;
}

void project_destroy(global_t *glb)
{
    if (glb->clock) {
        sfClock_destroy(glb->clock);
        glb->clock = NULL;
    }
    STATE[glb->status].state_destroy(glb);
    del_rm(&glb->rm);
    if (glb->font) {
        sfFont_destroy(glb->font);
        glb->font = NULL;
    }
    if (glb->win) {
        sfRenderWindow_destroy(glb->win);
        glb->win = NULL;
    }
    if (glb->back_music.music) {
        sfMusic_stop(glb->back_music.music);
        sfMusic_destroy(glb->back_music.music);
        glb->back_music.music = NULL;
    }
}
