#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;

Node* buildTree(vector<int> preorder){
    idx++;

    if(preorder[idx] == -1){
        return NULL;
    }

    Node* root = new Node(preorder[idx]);

    root->left = buildTree(preorder);
    root->right = buildTree(preorder);
    
    return root;
}

static int c = 0;

void count(Node* root){
    if(root == NULL){
        return;
    }

    c++;
    
    count(root->left);
    count(root->right);

    return;
}

int main(){
    vector<int> preorder = {1, 2, 9, -1, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    Node* root =  buildTree(preorder);

    count(root);

    cout<<c<<endl;

    return 0;
}