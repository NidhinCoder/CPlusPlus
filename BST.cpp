https://www.onlinegdb.com/#
/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <iostream>

struct BinaryNode
{

  void printData();
  void insert(int val);
  void remove(int val);
  
  int value;
  BinaryNode *left;
  BinaryNode *right;
};

void BinaryNode::insert(int val)
{
    if(value == val)
    {
        std::cout<<"Item already present";
        return;
    }
    else if(val>value)
    {
       if(NULL == right)
       {
           right = new BinaryNode();
           right->value = val;
       }
       else 
       {
          right->insert(val);         
       }
    }
    else 
    {
       if(NULL == left)
       {
           left = new BinaryNode();
           left->value = val;
       }
       else 
       {
        left->insert(val);
       }
    }
    
}

void BinaryNode::remove(int val)
{
    
}

void BinaryNode::printData()
{
    
    while(NULL!=left)
    {
        left->printData();
        
    }
    while(NULL!=right)
    {
        right->printData();
    }
    
    std::cout << "\nvalue:" << value<<std::endl;
}

int main()
{
    BinaryNode *node =NULL;
    node = new BinaryNode();
    node->left = NULL;
    node->right = NULL;
    node->value = 10;
    
    std::cout<<"\nWhat option you want?";
    std::cout<<"\nTraverse      1";
    std::cout<<"\nInsert        2";
    std::cout<<"\nDelete        3";
    std::cout<<"\n";
    
    int menu;  
    std::cin>>menu;
    std::cout<<"\n"<<menu;
    
    switch(menu)
    {
        case 2: std::cout<<"Enter value\n";
                int value;
                std::cin>>value;
                node->insert(value);
                node->printData();
        
    }
    
    
    return 0;
}