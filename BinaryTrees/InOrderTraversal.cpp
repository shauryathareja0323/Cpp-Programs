#include<bits/stdc++.h>
using namespace std;

class Node{
public:

    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right= NULL;
    }
};

static int idx = -1;

Node* buildTree(vector<int> preOrder){
    idx++;

    if(preOrder[idx] == -1){
        return NULL;
    }

    Node* root = new Node(preOrder[idx]);
    root->left = buildTree(preOrder);
    root->right = buildTree(preOrder);

    return root;
}

void InOrderTraversal(Node* root){
    
    if(root == NULL){
        cout<<-1<<" ";
        return;
    }

    InOrderTraversal(root->left);
    cout<<root->data<<" ";
    InOrderTraversal(root->right);

    return;
}

int main(){
    vector<int> preOrder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    Node* root = buildTree(preOrder);

    InOrderTraversal(root);

    return 0;
}