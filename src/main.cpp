// Parsa Sedighi/5550071047

#include "tree.h"
#include "options.h"

#include <string>
#include <iostream>

int main (int argc, char** argv)
{
    std::cout << "WELCOME TO 20 Questions GAME\n";


    mesa::option options;
    std::string file_Name;
    
    options = get_options(argc, argv);
 
    if(options.valid)
    {
 
        if(options.default_tree == true)
        {
            std::cout << "Playing a default game of 20 Questions:\n";
            mesa::tree* tree =  mesa::make_tree("Q:Is it bigger than a human?", mesa::make_tree("A:a Mouse"), mesa::make_tree("A:a House"));
            mesa::play(tree);
           delete tree; 
        }
        else
        {
       
          mesa::tree* tree =  mesa::read_File(options.file_Name);
            if(tree == nullptr)
            {
                std::cout << "Playing a default game of 20 Questions:\n";
                tree =  mesa::make_tree("Q:Is it bigger than a HUMAN?", mesa::make_tree("A:a Mouse"), mesa::make_tree("A:a House"));
            }
            mesa::play(tree);
          delete tree;
        }
        
    }
   
    
  return 0;
}
