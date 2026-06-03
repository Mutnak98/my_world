/*
** EPITECH PROJECT, 2025
** my world header
** File description:
** my world header
*/

#ifndef MY_WORLD_
    #define MY_WORLD_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include <math.h>
    #include <fcntl.h>
    #include <stdint.h>
    #include <limits.h>
    #include <string.h>
    #include <time.h>
    #include <dirent.h>
    #include "my_lib.h"
    #include "my_menu.h"
    #include "my_settings.h"
    #include "my_simu.h"
    #include "my_creation.h"
    #include "my_loader.h"
    #include "my_res_manager.h"

    #define ERROR 84
    #define BEIGE (sfColor){255, 244, 196, 255}

typedef struct state_s state_t;

typedef struct music_s {
    sfMusic *music;
} music_t;

typedef struct global {
    menu_t menu;
    settings_t opts;
    creation_t creation;
    loader_t loader;
    simu_t simu;
    sfTime time;
    sfClock *clock;
    sfRenderWindow *win;
    sfFont *font;
    music_t back_music;
    res_manager_t rm;
    float total_time;
    int status;
    int status_changed;
    int seed;
    sfBool restart;
} global_t;

// --- Main loop func logic ---
struct state_s {
    int(*state_init)(global_t *glb);
    int(*state_event)(sfEvent *event, global_t *glb);
    int(*state_logic)(global_t *glb);
    int(*state_draw)(global_t *glb);
    int(*state_destroy)(global_t *glb);
};

typedef enum state_e {
    STATE_SIMU,
    STATE_MENU,
    STATE_OPTS,
    STATE_CREATION,
    STATE_LOADER,
    STATE_NONE
} state_e_t;

static const state_t STATE[] = {
    {&simu_init, &simu_event, &simu_logic, &simu_draw, &simu_destroy},
    {&menu_init, &menu_event, &menu_logic, &menu_draw, &menu_destroy},
    {&opts_init, &opts_event, &opts_logic, &opts_draw, &opts_destroy},
    {&creation_init, &creation_event, &creation_logic,
        &creation_draw, &creation_destroy},
    {&loader_init, &loader_event, &loader_logic,
        &loader_draw, &loader_destroy},
};
// --- Main loop func logic ---

int helper(void);
sfBool displayable(char **env);

int project_init(global_t *glb, int ac, char **av, char **env);
void project_destroy(global_t *glb);

void main_loop(global_t *glb, sfEvent *event);

#endif
