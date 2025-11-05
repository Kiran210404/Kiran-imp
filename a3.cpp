#include<iostream>
#include<stack>
#include<string>
using namespace std;
class Stack{
    string data[100];
    int top;
public:
    Stack(){
        top = -1;
    }
    void push(string value){
        if(top >= 99){
            cout << "stack overflow" << endl;
            return;
        }
        data[++top] = value;
    }
    string pop(){
        if(top<0){
            cout << "stack underflow" << endl;
            return" ";
        }
        return data[top--];
    }
    bool isEmpty(){
        return top == -1;
    }
};
class TextEditor{
    string document;
    Stack undoStack;
    Stack redoStack;
public:
    void makeChange(string newText){
        undoStack.push(document);
        document += newText;
        redoStack = Stack();
        cout << "change made: " << document << endl; 
    }
    void undo(){
        if(undoStack.isEmpty()){
            cout << "Nothing to undo: " << endl;
            return;
        }
        redoStack.push(document);
        document = undoStack.pop();
        cout << "undo performed." << endl;
    }
    void redo(){
        if(redoStack.isEmpty()){
            cout << "Nothing to redo" << endl;
            return;
        }
        undoStack.push(document);
        document = redoStack.pop();
        cout << "Redo performed" << endl;
    }
    void display(){
        cout << "The current state: " << document;
    }
};
int main(){
    TextEditor editor;
    int choice;
    string input;

    while(true){
        cout << "\n---Text Editor---\n";
        cout << "1. Make Change" << endl;
        cout << "2. Undo" << endl;
        cout << "3. Redo" << endl;
        cout << "4. Display Document" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();
        switch(choice){
        case 1:
            cout << "Enter new text: ";
            getline(cin, input);
            editor.makeChange(input);
            break;
        case 2:
            editor.undo();
            break;
        case 3:
            editor.redo();
            break;
        case 4:
            editor.display();
            break;
        case 5:
            exit(0);
        default:
            cout << "Invalid choice...";
        }
    }
return 0;
}

