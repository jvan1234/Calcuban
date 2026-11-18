#include "Puzzles.hpp"
#include <cstdint>
#include <graphx.h>
#include "GameInfo.h"


uint8_t Puzzle::num_puzzles = 0;
uint8_t* Puzzle::puzzles_box_num = new uint8_t[MAX_PUZZLES];
uint8_t** Puzzle::puzzles_box_pos_x = new uint8_t*[MAX_PUZZLES];
uint8_t** Puzzle::puzzles_box_pos_y = new uint8_t*[MAX_PUZZLES];
uint8_t* Puzzle::puzzles_player_pos_x = new uint8_t[MAX_PUZZLES];
uint8_t* Puzzle::puzzles_player_pos_y = new uint8_t[MAX_PUZZLES];
gfx_tilemap_t** Puzzle::puzzles_tilemaps = new gfx_tilemap_t*[MAX_PUZZLES];

void Puzzle::CreatePuzzle(gfx_tilemap_t *tilemap, const uint8_t& box_c, uint8_t *boxes_x, uint8_t* boxes_y, const uint8_t& player_x, const uint8_t& player_y)
{
    if (num_puzzles >= MAX_PUZZLES) return;
    // Set a new tilemap
    puzzles_box_num[num_puzzles] = box_c;
    puzzles_box_pos_x[num_puzzles] = boxes_x;
    puzzles_box_pos_y[num_puzzles] = boxes_y;
    puzzles_tilemaps[num_puzzles] = tilemap;
    puzzles_player_pos_x[num_puzzles] = player_x;
    puzzles_player_pos_y[num_puzzles] = player_y;
    // State the new number of puzzles
    num_puzzles++;
    return;
}

uint8_t* Puzzle::GetBoxesX(uint8_t puzzle_num)
{
    if ((puzzle_num - 1) < 0 || (puzzle_num - 1) >= num_puzzles) return nullptr;

    return puzzles_box_pos_x[puzzle_num - 1];
}

uint8_t* Puzzle::GetBoxesY(uint8_t puzzle_num)
{
    if ((puzzle_num - 1) < 0 || (puzzle_num - 1) >= num_puzzles) return nullptr;
    return puzzles_box_pos_y[puzzle_num - 1];
}

uint8_t Puzzle::GetBoxCount(uint8_t puzzle_num)
{
    if ((puzzle_num - 1) < 0 || (puzzle_num - 1) >= num_puzzles) return 0;
    return puzzles_box_num[puzzle_num - 1];
}

uint8_t Puzzle::GetPlayerX(uint8_t puzzle_num)
{
    if ((puzzle_num - 1) < 0 || (puzzle_num - 1) >= num_puzzles) return 0;
    return puzzles_player_pos_x[puzzle_num - 1];
}

uint8_t Puzzle::GetPlayerY(uint8_t puzzle_num)
{
    if ((puzzle_num - 1) < 0 || (puzzle_num - 1) >= num_puzzles) return 0;
    return puzzles_player_pos_y[puzzle_num - 1];
}

gfx_tilemap_t* Puzzle::GetTilemap(uint8_t puzzle_num)
{
    if ((puzzle_num - 1) < 0 || (puzzle_num - 1) >= num_puzzles) return nullptr;
    return puzzles_tilemaps[puzzle_num - 1];
}

uint8_t Puzzle::GetPuzzleCount() {
    return num_puzzles;
}

void Puzzle::End() {
    delete[] puzzles_box_num;
    puzzles_box_num = nullptr;

    delete[] puzzles_tilemaps;
    puzzles_tilemaps = nullptr;

    delete[] puzzles_box_pos_x;
    puzzles_box_pos_x = nullptr;

    delete[] puzzles_box_pos_y;
    puzzles_box_pos_y = nullptr;

    delete[] puzzles_player_pos_x;
    puzzles_player_pos_x = nullptr;

    delete [] puzzles_player_pos_y;
    puzzles_player_pos_y = nullptr;
}

// Raw init
// Trying something:
// Box Number
uint8_t puzzles_box_num[NUM_PUZZLES] = {
    2, // Puzzle 1
    3, // Puzzle 2
    2, // Puzzle 3
    3, // Puzzle 4
    4, // Puzzle 5
    3, // Puzzle 6
    6, // Puzzle 7
    2, // Puzzle 8
    2, // Puzzle 9
    3, // Puzzle 10
    2, // Puzzle 11
    2, // Puzzle 12
};
// Player X
uint8_t puzzles_player_x[NUM_PUZZLES] = {
    2, // Puzzle 1
    3, // Puzzle 2
    6, // Puzzle 3
    6, // Puzzle 4
    4, // Puzzle 5
    10, // Puzzle 6
    3,
    6,
    1,
    2, // Puzzle 10
    6, // Puzzle 11
    4,
};
uint8_t puzzles_player_y[NUM_PUZZLES] = {
    3, // Puzzle 1
    2,
    4, // Puzzle 3
    2,
    3, // Puzzle 5
    2,
    5, // Puzzle 7
    1,
    2, // Puzzle 9
    4,
    2, // Puzzle 11
    4, // Puzzle 12
};
uint8_t puzzles_boxes_x[NUM_PUZZLES][MAX_BOXES] = {
    {1, 3},
    {2, 3, 3},
    {6, 6},
    {3,4,5},
    {3,4,4,5},
    {2,3,2},
    {3,2,4,3,2,4},
    {4,5},
    {2,3},
    {4,6,8},
    {6, 6},
    {2, 3},
};
uint8_t puzzles_boxes_y[NUM_PUZZLES][MAX_BOXES] = {
    {3, 4},
    {3, 3, 4},
    {2, 3},
    {2, 2, 2}, // Puzzle 4
    {3, 2, 4, 3},
    {2, 2, 3},
    {2, 3, 3, 4, 5, 5}, // Puzzle 7
    {2, 2},
    {2, 2},
    {4, 4, 4}, // Puzzle 10
    {3, 4}, // Puzzle 11
    {2, 3}, // Puzzle 12
};
