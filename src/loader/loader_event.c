/*
** EPITECH PROJECT, 2025
** loader event
** File description:
** loader event
*/

#include "my_world.h"

static void handle_input(sfEvent *event, global_t *glb)
{
    int len = my_strlen(glb->loader.name);
    sfUint32 c = event->text.unicode;

    if (event->type != sfEvtTextEntered)
        return;
    if (c == 8) {
        my_strncpy(glb->loader.name, glb->loader.name, len - 1);
        glb->loader.name[len] = 0;
    }
    if (len < 90 && ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
            (c >= '0' && c <= '9') || c == '_' || c == ' '))
        glb->loader.name[len] = (char)event->text.unicode;
    button_set_text(&glb->loader.ui.name, glb->font, glb->loader.name);
    sfText_setColor(glb->loader.ui.name.text, BROWN);
}

static int check_map_exist(char *name)
{
    DIR *dir = opendir("./save/map");
    struct dirent *entry;
    char *complete_name = NULL;

    if (dir == NULL)
        return 1;
    asprintf(&complete_name, "%s.legend", name);
    entry = readdir(dir);
    while (entry != NULL) {
        if (strcmp(entry->d_name, complete_name) == 0) {
            free(complete_name);
            closedir(dir);
            return 0;
        }
        entry = readdir(dir);
    }
    free(complete_name);
    closedir(dir);
    return 1;
}

void load_arr(global_t *glb, char **line, size_t *size, FILE *fs)
{
    char *val = NULL;

    for (int i = 0; i < glb->simu.map_size.y; i++) {
        getline(line, size, fs);
        for (int j = 0; j < glb->simu.map_size.x; j++) {
            my_strtokn(&val, *line, " \n", j);
            glb->simu.map[i][j] = atof(val);
            free(val);
            val = NULL;
        }
        free(val);
    }
}

void load_map(global_t *glb, FILE *fs)
{
    char *line = NULL;
    size_t size = 0;
    char *x = NULL;
    char *y = NULL;

    getline(&line, &size, fs);
    my_strtokn(&glb->simu.name, line, "\n", 0);
    getline(&line, &size, fs);
    my_strtokn(&x, line, " \n", 0);
    my_strtokn(&y, line, " \n", 1);
    glb->simu.map_size.x = atoi(x);
    glb->simu.map_size.y = atoi(y);
    free(x);
    free(y);
    glb->simu.map = malloc(sizeof(float *) * glb->simu.map_size.y);
    for (int i = 0; i < glb->simu.map_size.y; i++)
        glb->simu.map[i] = malloc(sizeof(float) * glb->simu.map_size.x);
    load_arr(glb, &line, &size, fs);
    free(line);
}

void load_event(global_t *glb)
{
    char *path = NULL;
    FILE *fs;

    if (check_map_exist(glb->loader.name) == 1)
        return;
    asprintf(&path, "./save/map/%s.legend", glb->loader.name);
    if (!path)
        return;
    fs = fopen(path, "r");
    glb->seed = (rand() & 0x7fffffff) % 1000000;
    load_map(glb, fs);
    glb->status_changed = STATE_SIMU;
    free(path);
    fclose(fs);
}

static void delete_event(global_t *glb)
{
    char *complete_name = NULL;
    int rm_status = 0;

    asprintf(&complete_name, "./save/map/%s.legend", glb->loader.name);
    if (!complete_name)
        return;
    rm_status = remove(complete_name);
    if (rm_status == 0) {
        for (int i = 0; i < 20; i++)
            glb->loader.name[i] = 0;
        sfText_setString(glb->loader.ui.name.text, "");
    }
    free(complete_name);
}

int loader_event(sfEvent *event, global_t *glb)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(glb->win);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape)
        sfRenderWindow_close(glb->win);
    if (button_event(event, glb->win, &glb->loader.ui.quit))
        glb->status_changed = STATE_MENU;
    if (button_event(event, glb->win, &glb->loader.ui.load))
        load_event(glb);
    if (button_event(event, glb->win, &glb->loader.ui.delete))
        delete_event(glb);
    handle_input(event, glb);
    return 0;
}
