#include <iostream>
#define MAX_SIZE 10
using namespace std;

int nodes;

class Stack {
    int top;
    int data[50];
public:
    Stack() {
        top = -1;
    }
    void push(int value) {
        if (top >= 49) { // prevent overflow
            cout << "Stack overflow " << endl;
            return;
        }
        data[++top] = value;
    }
    int pop() {
        if (top < 0) {
            cout << "Stack Underflow" << endl;
            return -1;
        }
        return data[top--]; 
    }
    bool isEmpty() {
        return top == -1;
    }
};

void dfs(int graph[MAX_SIZE][MAX_SIZE], int v)
{
    Stack s;
    int visited[MAX_SIZE];

    for (int i = 0; i < nodes; i++) {
        visited[i] = 0;
    }

    s.push(v);
    cout << "\nDFS Traversal: ";

    while (!s.isEmpty()) {
        v = s.pop();
        if (v == -1) continue; // skip invalid pops

        if (visited[v] == 0) {
            visited[v] = 1;
            cout << v << " ";

            for (int j = nodes - 1; j >= 0; j--) {
                if (graph[v][j] == 1 && visited[j] != 1) {
                    s.push(j);
                }
            }
        }
    }
    cout << endl;
}

int main()
{
    int graph[MAX_SIZE][MAX_SIZE];

    cout << "Enter number of nodes: ";
    cin >> nodes;

    cout << "Enter elements of adjacency matrix: " << endl;
    for (int i = 0; i < nodes; i++) {
        for (int j = 0; j < nodes; j++) {
            cin >> graph[i][j];
        }
    }

    cout << "\nArray representation of the graph (Adjacency Matrix): " << endl;
    for (int i = 0; i < nodes; i++) {
        for (int j = 0; j < nodes; j++) {
            cout << graph[i][j] << "\t";
        }
        cout << endl;
    }

    int start;
    cout << "Enter starting node for DFS: ";
    cin >> start;

    dfs(graph, start);

    return 0;
}


