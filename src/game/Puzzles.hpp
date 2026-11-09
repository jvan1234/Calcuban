#ifndef PUZZLES_HPP
#define PUZZLES_HPP

#include <cstdint>
#include <graphx.h>
#include "GameInfo.h"

#define WALL_TILE 1
#define WIN_TILE 2
#define MAX_PUZZLES 255

class Puzzle {
    private:
        static uint8_t num_puzzles;
        static uint8_t* puzzles_box_num;
        static uint8_t** puzzles_box_pos_x;
        static uint8_t** puzzles_box_pos_y;
        static uint8_t* puzzles_player_pos_x;
        static uint8_t* puzzles_player_pos_y;
        static gfx_tilemap_t** puzzles_tilemaps;
    public:
        // TODO: function for making puzzles
        static void CreatePuzzle(gfx_tilemap_t* tilemap, const uint8_t& box_c, uint8_t* boxes_x, uint8_t* boxes_y, const uint8_t& player_x, const uint8_t& player_y);
        static uint8_t* GetBoxesX(uint8_t puzzle_num);
        static uint8_t* GetBoxesY(uint8_t puzzle_num);
        static uint8_t GetPlayerX(uint8_t puzzle_num);
        static uint8_t GetPlayerY(uint8_t puzzle_num);
        static uint8_t GetBoxCount(uint8_t puzzle_num);
        static gfx_tilemap_t* GetTilemap(uint8_t puzzle_num);
        static uint8_t GetPuzzleCount();
        static void End();
};


extern uint8_t puzzles_box_num[NUM_PUZZLES];
extern uint8_t puzzles_player_x[NUM_PUZZLES];
extern uint8_t puzzles_player_y[NUM_PUZZLES];
#define MAX_BOXES 6
extern uint8_t puzzles_boxes_x[NUM_PUZZLES][MAX_BOXES];
extern uint8_t puzzles_boxes_y[NUM_PUZZLES][MAX_BOXES];

// Do not put more puzzles below:
#endif
