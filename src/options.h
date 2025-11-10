// Parsa Sedighi/5550071047

#ifndef MESA_PROJECT2_OPTIONS_H
#define MESA_PROJECT2_OPTIONS_H

#include <string>
#include <iostream>
#include <fstream>
#include <cstring>


namespace mesa{

struct option{
    bool valid = true;
    bool default_tree = true;
    std::string file_Name;
};


}

std::string usage (const char*);

std::string help (const char*);

mesa::option get_options( int, char**);



#endif
