# elf-sentinel
Aim : Execuatble that checks a file to detect malware, using basic tools

Current : Argument Parsing done for now


Usage: 

elf-sentinel [options] <file_path>

Can use without options, just "elf-sentinel <file_path>", outputs to the terminal

options : --help : elf-sentinel --help , displays usage info

          --version :   elf-sentinel --version , displays current deployed version

          --json : elf-sentinel --json <file_path> , currently replies back with input, intention is to redirect parsing output to a json file 
          
          --gui : elf-sentinel --gui <file_path> , currently replies back with input, intention is to create a gui for the output
