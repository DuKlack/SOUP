#include "board.cpp"
#include <vector>
struct node
{
    board cur_board;
    std::vector<board*> next_board;
};
