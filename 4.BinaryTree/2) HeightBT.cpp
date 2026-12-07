#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* right;
    Node* right;
public:
    Node(int data,Node* left1,Node* right1){
        data = data1;
        left = left1;
        right = right1;
    }
};

// height of tree
int maxDepth(TreeNode* root){
    if(!root) return 0;
    int l = maxDepth(root->left);
    int r = maxDepth(root->right);
    
    return 1 + max(l,r);
}


// is tree balanced
bool balancedHeigth(Node* root){
    return dfsHeight(root) != -1;
}
int dfsHeight(Node* root){
    if(root == NULL) return 0;

    int l = dfsHeight(root->left);
    int r = dfsHeight(root->right);

    if(abs(l-r) > 1) return -1;
    return max(l,r) + 1;
}


// diameter of tree
int diameter(Node* root,int maxi){
    if(root==NULL) return 0;

    int l = diameter(root->left,maxi);
    int r = diameter(root->right,maxi);
    maxi = max(maxi,l+r);
    
    return 1 + max(l,r)
}