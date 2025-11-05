#include<iostream>
using namespace std;

//Node class
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
//Insert a Node
Node* insert(Node* root,int val){
    if(root==nullptr){
        return new Node(val);
    }
    if(val<root->data){
        root->left = insert(root->left,val);
    }
    else if(val>root->data){
        root->right = insert(root->right,val);
        return root;
    }
}
//Search a Node
Node* search(Node* root,int key){
    if(root==nullptr || root->data==key){
        return root;
    }
    if(key<root->data)
    {
        return search(root->left,key);
        return search(root->right,key);
    }
}
//Find Minimum Node(used in delete)
Node* findMin(Node* root){
    while(root && root->left != nullptr){
        root = root->left;
    }
    return root;
}
//Delete a Node
Node* deleteNode(Node* root, int key){
    if(root==nullptr){
        return root;
    }
    if(key<root->data){
        root->left=deleteNode(root->left,key);
    }
    else if(key>root->data)
    {
        root->right=deleteNode(root->right,key);
    }
    else{
        if(root->left==nullptr && root->right==nullptr){
            delete root;
            return nullptr;
        }
        else if(root->left==nullptr){
            Node* temp=root->right;
            delete root;
            return temp;
        }
        else if(root->right==nullptr){
            Node* temp=root->left;
            delete root;
            return temp;
        }
        Node* temp=findMin(root->right);
        root->data=temp->data;
        root->right=deleteNode(root->right,temp->data);

    }
    return root;
}
//Inorder traversal(left--root--right)
void inorder(Node* root){
    if(root!=nullptr){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}
//Preorder traversal(root--left--right)
void preorder(Node* root){
    if(root != nullptr){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
//Postorder traversal(left--right--root)
void postorder(Node* root){
    if(root != nullptr){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}

int main(){
    Node* root = nullptr;
    int choice, val;
    do{
        cout<<"\n=====Binary Search Tree=====\n";
        cout<<"1. Insert\n";
        cout<<"2. Delete\n";
        cout<<"3. Search\n";
        cout<<"4. Display Inorder(DFS)\n";
        cout<<"5. Display Preorder(DFS)\n";
        cout<<"6. Display Postorder(DFS)\n";
        cout<<"7. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter value to insert: ";
                cin>>val;
                root=insert(root,val);
                break;
            case 2:
                cout<<"Enter value to delete: ";
                cin>>val;
                root=deleteNode(root,val);
                break;
            case 3:
                cout<<"Enter value to search: ";
                cin>>val;
                if(search(root,val)){
                    cout<<val<<"Found in BST.\n";
                }else{
                    cout<<val<<"not found in BST.\n";
                }
                break;
            case 4:
                cout<<"Inorder Traversal: ";
                inorder(root);
                cout<<endl;
                break;
            case 5:
                cout<<"Preorder Traversal: ";
                preorder(root);
                cout<<endl;
                break;
            case 6:
                cout<<"Postorder Traversal: ";
                postorder(root);
                cout<<endl;
                break;
            case 7:
                cout<<"Exiting....\n";
                break;
            default:
                cout<<"Invalid choice !! Try again.\n";
        }
    }while (choice != 7);
    return 0;
}

