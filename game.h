//
// Created by gogphojoh on 11/5/25.
//

#ifndef GAME_H
#define GAME_H

#include "main.h"
#include "text.h"
#include "player.h"

struct Game {
    struct Text *text;
    struct Player *player;
    SDL_Window *window;
    SDL_Renderer *renderer;
    SDL_Texture *background;
    SDL_Texture *player_image;
    SDL_FRect player_rect;
    SDL_Event event;
    bool is_running;
    SDL_FRect src;
    SDL_FRect dst;
    int r;
};

void game_free(struct Game **game);
bool game_new (struct Game **game);
void game_run(struct Game *g);

#endif
