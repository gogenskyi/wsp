//
// Created by Mykola on 12.12.2026.
//

#ifndef W_SP_CURSOR_H
#define W_SP_CURSOR_H
#include <utility>


class Cursor {
    static std::pair<int,int> cursor_position;
public:
    static std::pair<int,int> GetCursorPosition() {
        return cursor_position;
    }
    static void ChangeCursorPosition(const std::pair<int,int> &position) {
        cursor_position = position;
    }
};


#endif //W_SP_CURSOR_H
