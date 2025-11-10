// Parsa Sedighi/5550071047

#ifndef MESA_PROJECT2_TREE_H
#define MESA_PROJECT2_TREE_H



#include <iostream>
#include <string>
#include <fstream>

namespace mesa {

  // a recursive binary tree
    struct tree {
        
      std::string value;
        //Yes node
      tree* right = nullptr;
        //No node
      tree* left = nullptr;
        
    ~ tree(){
      delete right;
      delete left;
    }   
        
    };



tree* make_tree(std::string value);

tree* make_tree(std::string temp_Value,tree* left_Node, tree* right_Node);

//Preorder Traversal
//returning all Nodes values before returning children's
std::ostream& operator<< (std::ostream& os,const  mesa::tree* node);

std::istream& operator>>(std::istream& input_File, mesa::tree*& tree);

tree* read_File(std::string&);

std::string get_string (const std::string );


std::string get_entry (const std::string);

//Helper Function
bool is_Question(tree* node);



//Helper Function
tree* ask(tree*& question_Node);





//Helper Function
void save_Game(tree*& node, std::string file_Name);


//Helper Function
//void assign(tree*& node, std::string value);


void play(tree* node);


} // end namespace mesa

#endif

