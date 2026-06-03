/*
** EPITECH PROJECT, 2025
** buttons save
** File description:
** buttons save
*/

#include "my_world.h"

void save_map(int fd, float **map, sfVector2u *map_size)
{
    char c = '\n';

    for (int i = 0; i < map_size->y; i++) {
        for (int j = 0; j < map_size->x; j++) {
            dprintf(fd, "%f ", map[i][j]);
        }
        write(fd, &c, 1);
    }
}

void save_btn_event(global_t *glb)
{
    int fd;
    char *path = NULL;
    char c = '\n';

    asprintf(&path, "./save/map/%s.legend", glb->simu.name);
    fd = open(path, O_CREAT | O_TRUNC | O_WRONLY, 0777);
    if (fd == -1) {
        free(path);
        return;
    }
    write(fd, glb->simu.name, my_strlen(glb->simu.name));
    write(fd, &c, 1);
    dprintf(fd, "%u %u\n",
        glb->simu.map_size.x, glb->simu.map_size.y);
    save_map(fd, glb->simu.map, &glb->simu.map_size);
    free(path);
    close(fd);
}

// X : win_size.x - (win_size.x / 20) - (win_size.x / 40)) - 20
// Y : (win_size.y / 11.25) - (win_size.y / 11.25) / 2 + 10
void save_btn_init(global_t *glb)
{
    sfVector2f ratio = {20, 11.25};
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfVector2f pos = {(37 * win_size.x / 40) - 20,
        win_size.y / 22.5 + 10};
    sfFloatRect icon_bds;

    load_spr(&glb->simu.ui.save_icon_sp, &glb->simu.ui.save_icon_tx,
        "assets/icons/save.png", &glb->rm);
    button_create(glb, &glb->simu.ui.save,
        &ratio, "assets/btn/main.png");
    icon_bds = sfSprite_getGlobalBounds(glb->simu.ui.save_icon_sp);
    sfSprite_setOrigin(glb->simu.ui.save_icon_sp, (sfVector2f)
        {icon_bds.width / 2, icon_bds.height / 2});
    sfSprite_setPosition(glb->simu.ui.save_icon_sp, pos);
    sfSprite_setScale(glb->simu.ui.save_icon_sp, (sfVector2f)
        {win_size.x / 25 / icon_bds.width, win_size.y / 14 / icon_bds.height});
    button_move(&glb->simu.ui.save, &pos);
}
