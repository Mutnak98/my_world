/*
** EPITECH PROJECT, 2025
** load settings
** File description:
** load settings
*/

#include "my_world.h"
#include <sys/stat.h>

void create_settings(global_t *glb)
{
    int fd = open("save/settings/settings.txt",
        O_CREAT | O_WRONLY | O_TRUNC, 0644);

    write(fd, "90\n1920 1080\n0\n100\n1\n0\n", 23);
    close(fd);
    glb->opts.fps_max = 90;
    glb->opts.resolution.x = 1920;
    glb->opts.resolution.y = 1080;
    glb->opts.fscr = 0;
    glb->opts.volume = 100;
    glb->opts.sound = 1;
    glb->opts.vsync = 0;
}

static void clean_unexected_values(settings_t *opts)
{
    if (opts->fps_max < 10 || opts->fps_max > 500)
        opts->fps_max = 60;
    if (opts->resolution.x < 800 || opts->resolution.x > 1920)
        opts->resolution.x = 1920;
    if (opts->resolution.y < 450 || opts->resolution.y > 1080)
        opts->resolution.y = 1080;
    if (opts->volume < 0 || opts->volume > 100)
        opts->volume = 50;
}

void parse_settings(char **words, global_t *glb)
{
    glb->opts.fps_max = my_atoi(words[0]);
    glb->opts.resolution.x = my_atoi(words[1]);
    glb->opts.resolution.y = my_atoi(words[1] +
        my_nbrlen(glb->opts.resolution.x) + 1);
    glb->opts.fscr = words[2][0] == '1';
    glb->opts.volume = my_atoi(words[3]);
    glb->opts.sound = words[4][0] == '1';
    glb->opts.vsync = words[5][0] == '1';
    clean_unexected_values(&glb->opts);
}

static void add_nbr_set(char *result, int src, sfBool addbn)
{
    char *tmp = my_imtoa(src, 10);

    my_strcat(result, tmp);
    if (addbn)
        my_strcat(result, "\n");
    free(tmp);
}

void change_settings(global_t *glb)
{
    int fd = open("./save/settings/settings.txt",
        O_CREAT | O_WRONLY | O_TRUNC, 0644);
    char result[300];

    result[0] = '\0';
    add_nbr_set(result, FPSM(glb), sfTrue);
    add_nbr_set(result, RESOL(glb).x, sfFalse);
    my_strcat(result, " ");
    add_nbr_set(result, RESOL(glb).y, sfTrue);
    add_nbr_set(result, FLSCREEN(glb), sfTrue);
    add_nbr_set(result, VOL(glb), sfTrue);
    add_nbr_set(result, SOUND(glb), sfTrue);
    add_nbr_set(result, VSYNC(glb), sfTrue);
    write(fd, result, my_strlen(result));
    close(fd);
}

int mytablen(char **tab)
{
    int i = 0;

    for (; tab[i]; i++);
    return i;
}

void load_settings(global_t *glb)
{
    struct stat fstat;
    int fd = open("./save/settings/settings.txt", O_CREAT | O_RDONLY, 0644);
    char *buffer = NULL;
    char **words = NULL;
    ssize_t size;

    if (stat("./save/settings/settings.txt", &fstat) == 0
        && fstat.st_size > 0) {
        buffer = malloc(sizeof(char) * (fstat.st_size + 1));
        size = read(fd, buffer, fstat.st_size + 1);
        buffer[size] = '\0';
        words = my_str_to_word_array(buffer, "\n");
        free(buffer);
    }
    close(fd);
    if (words == NULL || mytablen(words) != 6)
        return (create_settings(glb));
    parse_settings(words, glb);
    my_free_tab((void **)words, mytablen(words));
}
