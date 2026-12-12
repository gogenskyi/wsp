//
// Created by Mykola on 12.12.2026.
//

#ifndef W_SP_RENDER_H
#define W_SP_RENDER_H
#include <iostream>
#include <vector>

static std::vector<std::string> context;

class render {
    render() {
        Clear();
    }

    explicit render(const std::string &line) {
        ChangeContext(line);
        Clear();

    }

    static void PrintContext() {
        for (const auto &el : context) {
            std::println("{} | {}",cursor.first,el);
        }
    }

    static void ChangeContext(const std::string &line) {
        context[cursor.first] = line;
    }

    static void Clear() {
        system("clear");
        std::cout.flush();
    }
};


#endif //W_SP_RENDER_H
