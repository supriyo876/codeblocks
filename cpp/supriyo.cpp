#include<iostream>
#include<stdlib.h>

using namespace std;

struct node{
    int key;
    struct node* left;
    struct node * right;
};

struct node* newnode(int item){
    struct node* temp = (struct node*)
    malloc(sizeof(struct node));
    temp ->key = item;
    temp ->left = temp->right = NULL;
    return temp;
}

struct node* insert (struct node* Node, int key){
    if (Node == NULL)
        return newnode(key);
    if (Node -> key == key)
        return Node;
    if (Node-> key<key)
        Node ->right = insert(Node ->right,key);
    else
        Node->left=insert(Node->left,key);
        return Node;
}

void inorder (struct node* root){
    if(root != NULL){
        inorder(root->left);
        cout << root->key << endl;
        inorder(root->right);
    }
}

int main (){
    struct node* root =  newnode(50);
    root = insert (root, 30);
    root = insert (root, 20);
    root = insert (root, 40);
    root = insert (root, 70);
    root = insert (root, 60);
    root = insert (root, 80);

    return 0;
}


