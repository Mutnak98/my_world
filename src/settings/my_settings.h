/*
** EPITECH PROJECT, 2025
** my settings header
** File description:
** my settings header
*/

#ifndef _SETTING_
    #define _SETTING_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include "my_button.h"
    #include "my_lib.h"

    #define OP_BACK_SP(glb) (glb)->opts.ui.back_sp
    #define OP_BACK_TX(glb) (glb)->opts.ui.back_tx

    #define RESOL(glb) (glb)->opts.resolution
    #define FPSM(glb) (glb)->opts.fps_max
    #define FLSCREEN(glb) (glb)->opts.fscr
    #define VOL(glb) (glb)->opts.volume
    #define SOUND(glb) (glb)->opts.sound
    #define VSYNC(glb) (glb)->opts.vsync

typedef struct global global_t;

static const sfVector2i resolu[] = {
    {1920, 1080},
    {1600, 900},
    {1280, 720},
    {800, 450},
};

typedef struct settings_ui_s {
    sfSprite *back_sp;
    sfTexture *back_tx;
    btn_t settings;
    btn_t quit;
    btn_t save;
    sfText *reso_desc;
    btn_t resolution;
    btn_t volup;
    btn_t voldown;
    sfText *vol_desc;
    checkbox_t fscr;
    checkbox_t sound;
    checkbox_t vsync;
} settings_ui_t;

typedef struct settings_s {
    settings_ui_t ui;
    int fps_max;
    sfVector2i resolution;
    sfBool fscr;
    int volume;
    sfBool sound;
    sfBool vsync;
} settings_t;

// INIT
int opts_init(global_t *glb);

// EVENT
int opts_event(sfEvent *event, global_t *glb);

// LOGIC
int opts_logic(global_t *glb);

// DRAW
int opts_draw(global_t *glb);

// DESTROY
int opts_destroy(global_t *glb);

char *resolution_to_str(sfVector2i *resolution);
void load_settings(global_t *glb);
void change_settings(global_t *glb);

void btn_resoluion_evnt(global_t *glb);

// btn init
void init_reso_btn(global_t *glb);
void init_save_btn(global_t *glb);
void init_volum_btns(global_t *glb);

void init_flscreen_checkbox(global_t *glb);
void init_sound_checkbox(global_t *glb);

void update_volume_tx(sfText *vol_tx, int new_vol);

#endif
