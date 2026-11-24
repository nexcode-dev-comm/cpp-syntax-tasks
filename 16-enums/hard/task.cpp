// ============================================================
// 16 - Enums | HARD
// ============================================================
// A robot stands on a grid at (0, 0) facing NORTH.
//
// TASK:
//   1. turnRight(d) / turnLeft(d): return the new direction.
//        NORTH -> right -> EAST -> right -> SOUTH -> right -> WEST
//      Hint: the enum values are 0..3, so (d + 1) % 4 is "right".
//      Convert back with static_cast<Direction>(...).
//
//   2. finalDirection(start, commands): commands is a string of 'L'
//      and 'R'. Apply them in order and return the final direction.
//        finalDirection(NORTH, "RR") -> SOUTH
//
//   3. walk(commands, x, y): start at (0, 0) facing NORTH.
//      'L' and 'R' turn, 'F' moves one step forward:
//        NORTH: y + 1,  SOUTH: y - 1,  EAST: x + 1,  WEST: x - 1
//      Store the final position in x and y (they are references -
//      you will learn more about them in the next topic).
//        walk("FFRFF", x, y)  ->  x = 2, y = 2
//
// TEST:  ./run.sh 16-enums/hard     (Windows: run.bat 16-enums\hard)
// ============================================================
#include <iostream>
#include <string>

enum Direction { NORTH, EAST, SOUTH, WEST };

Direction turnRight(Direction d) {
    // TODO
    return d;
}

Direction turnLeft(Direction d) {
    // TODO
    return d;
}

Direction finalDirection(Direction start, std::string commands) {
    // TODO
    return start;
}

void walk(std::string commands, int& x, int& y) {
    x = 0;
    y = 0;
    // TODO
}
