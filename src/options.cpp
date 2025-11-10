// Parsa Sedighi/5550071047

#include "options.h"
#include "tree.h"

#include <iostream>
#include <string>
#include <fstream>
#include <cstring>



std::string usage (const char* character )
{
    return "Usage: ./20q [-h] [-f file_name]\n";
}

std::string help (const char* character)
{
    return usage(character) + "\nOptions: \nType `-h` to display `h`elp text and exit. \nType `-f` to load a game tree from a file\n" ;
}



mesa::option get_options( int argc, char** argv)
{
    mesa::option game_Option;
    
    if(argc == 1)
    {
      std::cout << argv[0]<<"\n";
        game_Option.valid = true;
        game_Option.default_tree = true;
        std::cout << "Welcome to 20 Questions game!\n";
    }
    else if(argc == 2)
    {
        if(strcmp(argv[1], " -h "))
        {
            game_Option.valid = false;
            game_Option.default_tree = false;
            std::cout  << help(*argv);
        }
    }
    if(argc == 3)
    {
        if(strcmp(argv[1], " -f "))
        {
            game_Option.valid = true;
            game_Option.default_tree = false;
            game_Option.file_Name = argv[2];
            
            std::cout << "Attempting to read the file: " << game_Option.file_Name <<std::endl;  
            
            return game_Option;
            
        }
    }
    
    return game_Option;

}
