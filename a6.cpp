#include<iostream>
#define m 10
using namespace std;
class hashtable{
    private:
        int h[m];
        int n;

    public:
        hashtable(){
            for(int i=0; i<m; i++){
                h[i]=0;
            }
        }
    void insert(int key){
    int hashvalue = key % m;
    for(int i=0; i<m; i++){
    int idx = (hashvalue + i) % m;
    if(h[idx] == 0){
        h[idx] = key;
                cout << key << " is inserted" << endl;
        return;
    }
    }
    cout << "Hashtable is overloaded" << endl;
    }

    int search(int key){
    int hashvalue = key % m;
    for(int i=0; i<m; i++){
    int idx = (hashvalue + i) % m;
    if (h[idx] == key){
        return idx;
    }
    } 
        return -1;
    }
        void delete_(int key){
            int a = search(key);
            if(a == -1){
                cout << "key doesnot found" << endl;
                return;
            }else{
                h[a] = 0;
                cout << key << " key deleted" << endl;
            }
        }
        void display(){
            cout <<"hash table: " << endl;
            cout <<"index:value" << endl;
            for(int i=0; i<m; i++){
                if(h[i] == 0){
                    cout << i << ":" << "0" << endl;
                }else{
                    cout << i << ":" << h[i] << endl;
                }
            }
         }
};
int main(){
    hashtable h1;
    int choice,key;
    do{
        cout << "--------------------------" << endl;
        cout << "Menu: " << endl;
        cout << "1. Insert a key" << endl;
        cout << "2. Search a key" << endl;
        cout << "3. Delete a key" << endl;
        cout << "4. Display hashtable" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice(1 to 5): ";
        cin >> choice;
        switch(choice){
            case 1:
                cout << "Enter the key to add: ";
                cin >> key;
                h1.insert(key);
                break;
            case 2:
                cout << "Enter the key to search: ";
                cin >> key;{
                int a=h1.search(key);
                if(a==-1){
                    cout << "key doesnot found" << endl;
                }else {
                    cout << "key found at index" << " " << h1.search(key)<< endl;
                }
            }
                
                break;
            case 3:
                cout << "Enter the key to delete: ";
                cin >> key;
                h1.delete_(key);
                break;
            case 4:
                h1.display();
                break;
            case 5:
                cout << "End of program!!!" << endl;
                break;
            default:
                cout << "Invalid choice....try again" << endl;
                break;
        }
    }while(choice != 5);
    cout <<"-------------------------" << endl;
    return 0;
}


