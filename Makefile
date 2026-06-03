##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## build my_radar
##

SRC	= \
	src/utils/button/button_create.c \
	src/utils/button/button_delete.c \
	src/utils/button/button_draw.c \
	src/utils/button/button_move.c \
	src/utils/button/button_set_text.c \
	src/utils/button/button_logic.c \
	src/utils/button/button_event.c \
	src/utils/button/checkbox_create.c \
	src/utils/button/checkbox_move.c \
	src/utils/button/checkbox_text.c \
	src/utils/button/checkbox_draw.c \
	src/utils/button/checkbox_event.c \
	src/utils/button/checkbox_logic.c \
	src/utils/button/checkbox_delete.c \
	src/utils/slider/slider_create.c \
	src/utils/slider/slider_draw.c \
	src/utils/slider/slider_move.c \
	src/utils/slider/slider_delete.c \
	src/utils/slider/slider_event.c \
	src/utils/slider/slider_logic.c \
	src/utils/slider/slider_desc.c \
	src/utils/slider/slider_gap.c \
	src/utils/res_manager/del_texture.c \
	src/utils/res_manager/get_texture.c \
	src/utils/res_manager/load_sprite.c \
	src/creation/buttons/name_button.c \
	src/creation/creation_draw.c \
	src/creation/creation_event.c \
	src/creation/creation_init.c \
	src/creation/creation_logic.c \
	src/creation/creation_destroy.c \
	src/loader/loader_draw.c \
	src/loader/loader_event.c \
	src/loader/loader_init.c \
	src/loader/loader_logic.c \
	src/loader/loader_destroy.c \
	src/menu/menu_draw.c \
	src/menu/menu_event.c \
	src/menu/menu_init.c \
	src/menu/menu_logic.c \
	src/menu/menu_destroy.c \
	src/settings/opts_draw.c \
	src/settings/opts_event.c \
	src/settings/opts_init.c \
	src/settings/opts_logic.c \
	src/settings/opts_destroy.c \
	src/settings/resolution_to_str.c \
	src/settings/load_settings/load_settings.c \
	src/settings/buttons/resolution_button.c \
	src/settings/buttons/save_button.c \
	src/settings/buttons/volume_button.c \
	src/simulation/simu_draw.c \
	src/simulation/simu_event.c \
	src/simulation/simu_init.c \
	src/simulation/simu_logic.c \
	src/simulation/simu_destroy.c \
	src/simulation/brush/find_close_point.c \
	src/simulation/brush/height_brush.c \
	src/simulation/brush/smooth_brush.c \
	src/simulation/buttons/lower_btn.c \
	src/simulation/buttons/menu_button.c \
	src/simulation/buttons/raise_btn.c \
	src/simulation/buttons/save_btn.c \
	src/simulation/buttons/title_btn.c \
	src/simulation/buttons/smooth_btn.c \
	src/simulation/destroy_map/free_float_map.c \
	src/simulation/destroy_map/free_vector_map.c \
	src/simulation/destroy_map/free_vertex_map.c \
	src/simulation/create_map/create_map.c \
	src/simulation/create_map/create_vertex.c \
	src/simulation/create_map/perlin.c \
	src/utils/utils.c \
	src/utils/helper.c \
	src/utils/setup_project.c \

LIB = lib/libmy.a

BIN = bin/

SRC_PATH = $(BIN)src

OBJ = $(patsubst src/%.c,$(SRC_PATH)/%.o,$(SRC))

SRC_HEADERS = \
			src/my_world.h \
			src/creation/my_creation.h \
			src/loader/my_loader.h \
			src/menu/my_menu.h \
			src/settings/my_settings.h \
			src/simulation/my_simu.h \
			src/simulation//brush/my_brush.h \
			src/utils/button/my_button.h \
			src/utils/slider/my_slider.h \
			src/utils/res_manager/my_res_manager.h

INCLUDE_PATH = include
INSTALLED_HEADERS = $(patsubst %.h,$(INCLUDE_PATH)/%.h,$(SRC_HEADERS))

CFLAGS = -I$(INCLUDE_PATH)
CSFML = -lcsfml-graphics -lcsfml-window -lcsfml-system -lcsfml-audio
CC = epiclang
MAIN = my_world

COLOR_BLUE = \033[0;34m
COLOR_YELLOW = \033[33m
COLOR_GREEN = \033[0;32m
COLOR_RED = \033[0;31m
END_COLOR = \033[0m

BOLD = $(shell tput bold)
END_BOLD = $(shell tput sgr0)
CN = "VOID"

all: $(BIN) $(MAIN)

$(MAIN): $(LIB) $(INSTALLED_HEADERS) $(OBJ)
	@printf "$(COLOR_GREEN)[COMPILED] SRC COMPILED$(END_COLOR)\n"
	@$(CC) $(MAIN).c $(OBJ) $(CFLAGS) -Llib -lmy -lm $(CSFML) -o $(MAIN)
	@printf "\n\033[38;2;60;160;60m  ███████████       ██    ███████    \033[0m\n"
	@printf "\033[38;2;70;165;55m ▒▒███▒▒▒▒▒▒█      ██▒     ▒▒███       \033[0m\n"
	@printf "\033[38;2;80;170;50m  ▒███   █ ▒      ██▒       ▒███       \033[0m\n"
	@printf "\033[38;2;90;175;45m  ▒███████       ██▒        ▒███       \033[0m\n"
	@printf "\033[38;2;100;180;40m  ▒███▒▒▒█      ██▒         ▒███       \033[0m\n"
	@printf "\033[38;2;110;185;35m  ▒███  ▒      ██▒          ▒███      █\033[0m\n"
	@printf "\033[38;2;120;190;30m  █████       ██▒           ███████████\033[0m\n"
	@printf "\033[38;2;130;195;25m ▒▒▒▒▒       ▒▒▒           ▒▒▒▒▒▒▒▒▒▒▒ \033[0m\n\n"

$(SRC_PATH)/%.o: src/%.c
	@mkdir -p $(dir $@)
	@printf '$(COLOR_BLUE)[CC]	$(notdir $@)$(END_COLOR)\n'
	@$(CC) $(CFLAGS) -c $< -o $@

$(LIB):
	@make -C lib/

$(BIN):
	@mkdir -p $@

$(INCLUDE_PATH)/%.h: %.h
	@cp $< $(INCLUDE_PATH)
	@printf '$(COLOR_YELLOW)[CP]	$(notdir $@)$(END_COLOR)\n'

clean:
	@$(RM) -rf $(BIN)
	@printf '$(COLOR_RED)[CLEAN]  Binary files / folders$(END_COLOR)\n'

fclean:	clean
	@make fclean -C lib/
	@printf '$(COLOR_RED)[FCLEAN] Headers from include$(END_COLOR)\n'
	@$(RM) $(MAIN)
	@printf '$(COLOR_RED)[FCLEAN] $(MAIN) files$(END_COLOR)\n'

commit: fclean
	@git add .
	@printf '$(COLOR_GREEN)[ADD]	Add all files$(END_COLOR)\n'
	@if git commit -m "$(CN)" > /dev/null 2>&1; then \
		printf '$(COLOR_GREEN)[OK] 	Commit : "$(CN)"$(END_COLOR)\n'; \
	else \
		printf '$(COLOR_RED)[WARN] 	Commit failed$(END_COLOR)\n'; \
	fi
	@git status

re:	fclean	all
	@printf '~~~[RE]~~~\n'

res:	fclean	all
	@printf '~~~[RE]~~~\n'
	./$(MAIN)

debug: all
	valgrind --track-origins=yes --leak-check=full \
	--show-leak-kinds=definite,indirect ./$(MAIN)

fast: 
	$(MAKE) CC=gcc CFLAGS="$(CFLAGS) -O0" && ./$(MAIN)

refast: fclean
	@make fclean -C lib/
	@make fast -C lib/
	$(MAKE) CC=gcc CFLAGS="$(CFLAGS) -O0" && ./$(MAIN)
