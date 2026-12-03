#include <string>
#include <iostream>

namespace argument_parsing {

enum class Argument{
    Help,
    Version,
    Json,
    Gui,
    Unknown,
    Filepath
};

std::string set_argument(Argument arg){
    switch(arg){
        case Argument::Help:
            return "--help";
        case Argument::Version:
            return "--version";
        case Argument::Json:
            return "--json";
        case Argument::Gui:
            return "--gui";
        case Argument::Unknown:
            return "--unknown";
        case Argument::Filepath:
            return "--filepath";
        default:
            return "";
    }
}

Argument get_argument(std::string_view arg) {
    if (arg == "-h" || arg == "--help")         return Argument::Help;
    else if (arg == "-v" || arg == "--version") return Argument::Version;
    else if (arg == "-j" || arg == "--json")    return Argument::Json;
    else if (arg == "-g" || arg == "--gui")     return Argument::Gui;
    else if (!arg.empty() && arg[0] == '-')     return Argument::Unknown;
    else                                        return Argument::Filepath;
} 


//The actual respons to each argument
int argument_response(Argument arg, char** argv, int argc, int argnum) {
    switch (arg) {
        case Argument::Help:
            std::cout << "Usage: elf-sentinel [options] filepath\n";
            return 0;

        case Argument::Version:
            std::cout << "elf-sentinel Version 1.0.0\n";
            return 0;

        case Argument::Json:
            if (argc < 3) {
                std::cerr << "Error: --json requires a filepath.\n";
                return 1;
            }
            std::cout << "Processing (JSON): " << argv[argnum+1] << "\n";
            return 0;

        case Argument::Gui:
            if (argc < 3) {
                std::cerr << "Error: --gui requires a filepath.\n";
                return 1;
            }
            std::cout << "Launching GUI for: " << argv[argnum+1] << "\n";
            return 0;

        case Argument::Filepath:
            std::cout << "Processing: " << argv[argnum] << "\n";
            return 0;

        case Argument::Unknown:
        default:
            std::cerr << "Error: Unknown option '" << argv[argnum] << "'. Try --help.\n";
            return 1;
    }
}

}