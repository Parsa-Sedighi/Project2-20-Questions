// Parsa Sedighi/5550071047

#include "tree.h"


#include <string>
#include <iostream>
#include <fstream>

mesa::tree* mesa::make_tree(std::string temp_Value,mesa::tree* left_Node, mesa::tree* right_Node)
{
    mesa::tree* node = new mesa::tree;
    
   node->value = temp_Value;
    node->left = left_Node;
    node->right = right_Node;

    return node;
}

mesa::tree* mesa::make_tree(std::string value)
{
    mesa::tree* node = new mesa::tree;
    
    node->value = value;
    return node;
}

//Preorder Traversal
//returning all Nodes values before returning children's
std::ostream& mesa::operator<< (std::ostream& os,const  mesa::tree* node)
{
    if(node == nullptr)
    {
        return os;
    }

    os << node->value << "\n"  << node->left << node->right;

    return os;
}


std::istream& mesa::operator>>(std::istream& input_File, mesa::tree*& tree)
{
    
    std::string line;
    if(!(getline(input_File, line)))
    {
        return input_File;
    }
    
    tree = mesa::make_tree(line);

    
    if(line.at(0) == 'Q')
    {

        input_File >> tree->left;
        input_File >> tree->right;
    }
    return input_File;
}




mesa::tree*  mesa::read_File(std::string& file_Name)
{

    std::ifstream input_File;
    input_File.open(file_Name);
    mesa::tree* node = nullptr;

    if(input_File)
    {
      
        input_File >> node;
        input_File.close();
        
    }
    else
    {
        std::cout << "Failed to open file: " << file_Name << std::endl;
    }
    return node;
}



void mesa::save_Game(mesa::tree*& node, std::string file_Name)
{
    std::ofstream file;
    
    file_Name+=".txt";
    file.open(file_Name);
    {
        
        if(file.is_open())
        {
            file << node;
            std::cout << "Writing to the file!!!\n";
        }
        std::cout << "File written Successfully, Closing the file\n";
        file.close();
    }
    
}



bool mesa::is_Question(mesa::tree* node)
{
    std::string value = node->value;
    if(value[0] == 'Q')
    {
        return true;
    }
    else if(value[0] == 'A')
    {
        return false;
    }
       return true;

}

mesa::tree* mesa::ask(mesa::tree*& question_Node)
{
    std::string answer;
    answer = mesa::get_entry(question_Node->value);
    if(answer == "yes")
    {
        return question_Node->right;
    }
    else
    {
        return question_Node->left;
    }

}

void mesa::play(mesa::tree* node)
{
    std::cout << "LET ME GUESS...\n";
    mesa::tree* root = node;
    std::string user_Prompt;
    std::string guessed_Answer;
    std::string new_Answer;
    std::string new_Question;
    std::string file_Name;
do{
    node = root;
    while(mesa::is_Question(node))
    {
      

        node = mesa::ask(node);
        
    }

        if(node != nullptr)
        {
             guessed_Answer = node->value;
        }
     
        std::string prompt = "Were you thinking of '" + guessed_Answer+ "' ?\n";
        
        user_Prompt = mesa::get_entry(prompt);
        if(user_Prompt == "yes")
        {
            std::cout << "GAME OVER, Computer WON!!!\n";
        }
        else
        {
   
            new_Answer = mesa::get_string("Okay, What was it then???");
            new_Answer = "A:" + new_Answer;
            new_Question = mesa::get_string("Give me a question that would distinguish '"+new_Answer + "' from '" +guessed_Answer+ "'\n Followed by a '?' at the end:");
            if(new_Question.find('?') == std::string::npos)
            {
                new_Question = new_Question + "?";
            }
            new_Question = "Q:" + new_Question;
      
            user_Prompt = mesa::get_entry("And would the answer to this question for '"+guessed_Answer+"' be 'yes' or 'no' ?");
        
            //To make the tree one question bigger
            if(user_Prompt == "yes")
            {
                node->value = new_Question;
                node->right = make_tree(guessed_Answer);
                node->left = make_tree(new_Answer);
                
            }
            else
            {
                node->value = new_Question;
                node->right = make_tree(new_Answer);
                node->left = make_tree(guessed_Answer);
            }
        
        }
            
            
            
}while(mesa::get_entry("Play again?\n") == "yes");
    user_Prompt = mesa::get_entry("Would you like to save this game?\n");
    if(user_Prompt == "yes")
    {
        file_Name = mesa::get_string("What would you like to name this file, (exclude .txt):\n");
        mesa::save_Game(root, file_Name);
        std::cout << "Saved as: " << file_Name << ".txt" << std::endl;
    }
    else
    {
        std::cout << "Not saving game\n";
        
    }
    
    std::cout << "Exiting now, GOODBYE!!!\n";

}



std::string mesa::get_entry (const std::string prompt)
{
    std::cout << prompt << std::endl;
    std::string line;
    while(getline(std::cin,line))
    {
        
        if(line.size() != 2 && line.size()!= 3)
        {
            std::cout << "Bad input, Enter 'yes' or 'no' \n";
            continue;
        }
        if(isdigit(line[0]))
        {
            std::cout << "Bad input, Enter 'yes' or 'no' \n";
            continue;
        }
        
        if( (line != "yes" ) && (line != "no")  )
        {
            std::cout << "Bad input, Enter 'yes' or 'no' ...\n";
            continue;
        }
        else if(!(line.empty()))
        {
            break;
        }
        line.clear();
    }
    return line;
}

std::string mesa::get_string (const std::string prompt)
{
    std::cout << prompt << std::endl;
    std::string line;
    while(getline(std::cin,line))
    {
        if(isdigit(line[0]))
        {
            std::cout << "Bad input, Enter Alphabetic characters Only...\n";
        }
        else if(!(line.empty()))
        {
            break;
        }
        line.clear();
    }
    return line;
}



