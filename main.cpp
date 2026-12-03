#include <iostream>
#include <string>
#include "argument-parsing.cpp"

int main(int argc, char* argv[]) {
    int return_val = 0;
    for(int i = 1; i < argc; ++i) {
        argument_parsing::Argument arg = argument_parsing::get_argument(argv[i]);

        return_val = argument_parsing::argument_response(arg, argv, argc, i);
    }
    return return_val;
}