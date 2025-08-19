#include <iostream>

class Node{
    public:
    int data;
    Node *right;
    Node *left;
     Node(int val): data(val), right(nullptr), left(nullptr){}
    

};

int main(){
    Node * root= new Node(30);
    root->left=new Node(39);
    root->right=new Node(40);
    root->left->right=new Node(50);

    //Node root1;
    


}