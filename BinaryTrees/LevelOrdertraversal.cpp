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

void LevelOrderTraversal(Node* root){
    queue<Node*> q;
    if(root != NULL){
        q.push(root);
        q.push(NULL);
    }

    while(q.size() > 0){
        Node* temp = q.front();
        q.pop();

        if(temp == NULL){
            if(!q.empty()){
                cout<<endl;
                q.push(NULL);
                continue;
            }
            else{
                break;
            }
        }

        cout<<temp->data<<" ";

        if(temp->left != NULL){
            q.push(temp->left);
        }
        if(temp->right != NULL){
            q.push(temp->right);
        }
    }

    return;
}



int main(){
    vector<int> preOrder = {1, 2, 9, -1, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    Node* root = buildTree(preOrder);

    LevelOrderTraversal(root);

    return 0;
}