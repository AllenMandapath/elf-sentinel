#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    for(int i = 1; i < argc; i++){
        std::string arg = argv[i];


        if(arg.substr(0,2) == "--"){
            if(arg == "--help" || arg == " "){
                std::cout << "Usage: elf-sentinel [options] filepath\n";
                return 0;
            }
            else if(arg == "--version"){
                std::cout << "elf-sentinel Version 1.0.0\n";
                return 0;
            }
            else if(arg == "--json"){
                std::cout << "Nothing to output yet.\n";
            }
            else if(arg == "--gui"){
                std::cout << "GUI mode is not yet implemented.\n";
            }

            else{
                std::cout << "Unknown option: " << arg.substr(2) << "\n";
                std::cout << "Use --help or -h for usage information.\n";
                return 1;
            }
        }
        
        else{
            std::cout << "Processing " << arg << "\n";
            break;
        }
    }
    return 0;
}