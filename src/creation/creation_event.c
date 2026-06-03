/*
** EPITECH PROJECT, 2025
** creation event
** File description:
** creation event
*/

#include "my_world.h"

void handle_input(sfEvent *event, global_t *glb)
{
    int len = my_strlen(glb->creation.name);
    sfUint32 c = event->text.unicode;

    if (event->type != sfEvtTextEntered)
        return;
    if (c == 8) {
        my_strncpy(glb->creation.name, glb->creation.name, len - 1);
        glb->creation.name[len] = 0;
    }
    if (len < 20 && ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
            (c >= '0' && c <= '9') || c == '_' || c == ' '))
        glb->creation.name[len] = (char)event->text.unicode;
    button_set_text(&glb->creation.ui.name, glb->font, glb->creation.name);
    sfText_setColor(glb->creation.ui.name.text, BROWN);
}

int set_error(global_t *glb)
{
    sfText_setColor(glb->creation.ui.name_error, sfRed);
    glb->creation.time_error = 0.0;
    glb->creation.already_exist = 1;
    return 1;
}

int checker_name(global_t *glb)
{
    DIR *dir = opendir("./save/map");
    struct dirent *entry;
    char *complete_name = NULL;

    if (dir == NULL)
        return 1;
    asprintf(&complete_name, "%s.legend", glb->creation.name);
    entry = readdir(dir);
    while (entry != NULL) {
        if (strcmp(entry->d_name, complete_name) == 0) {
            free(complete_name);
            closedir(dir);
            return set_error(glb);
        }
        entry = readdir(dir);
    }
    free(complete_name);
    closedir(dir);
    glb->creation.already_exist = 0;
    return 0;
}

void create_event(global_t *glb)
{
    if (checker_name(glb) == 1)
        return;
    glb->seed = (rand() & 0x7fffffff) % 1000000;
    glb->simu.map_size.x = glb->creation.ui.map_x.real_value;
    glb->simu.map_size.y = glb->creation.ui.map_y.real_value;
    glb->simu.frequency = glb->creation.ui.frequency.real_value;
    glb->simu.ampitude = glb->creation.ui.amplitude.real_value;
    glb->simu.name = my_strdup(glb->creation.name);
    glb->status_changed = STATE_SIMU;
}

int creation_event(sfEvent *event, global_t *glb)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(glb->win);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape)
        sfRenderWindow_close(glb->win);
    if (button_event(event, glb->win, &glb->creation.ui.quit))
        glb->status_changed = STATE_MENU;
    if (button_event(event, glb->win, &glb->creation.ui.create))
        create_event(glb);
    handle_input(event, glb);
    slider_event(event, &glb->creation.ui.map_x);
    slider_event(event, &glb->creation.ui.map_y);
    slider_event(event, &glb->creation.ui.frequency);
    slider_event(event, &glb->creation.ui.amplitude);
    return 0;
}
