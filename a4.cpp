#include<iostream>
#include<string>
#include<string.h>
using namespace std;
#define MAX_EVENTS 50
class Queue
{
public:
    string data[MAX_EVENTS];
    int front, rear;
    string x, event;
    Queue(){ front = -1; rear = -1;}
    void push();
    void pop();
    void display();
    void cancel();
};
void Queue :: push()
{
    if(rear == MAX_EVENTS-1)
    {
        cout << "Queue is full!";
        return;
    }
    else if(rear == -1 && front == -1)
    {
        rear = front =0;
    }
    else 
    {
        rear++;
    }
    cout << "Enter the element: ";
    cin >> x;
    data[rear] = x;
    cout << x << "added to the queue";
}
void Queue :: pop()
{
    if(rear == -1 && front == -1)
    {
        cout <<"Queue is empty!";
        return;
    }
    cout << data[front] << "processed from the queue";
    if(front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front++;

    }
}
void Queue :: display()
{
    if(rear == -1 && front == -1)
    {
        cout << "Queue is empty";
        return;
    }
    cout << "Queue Elements: ";
    for(int i=front; i<=rear; i++)
    {
        cout << "\n" << data[i];
    }
}
void Queue :: cancel()
{
    cout <<"\nEnter the event to cancel: ";
    cin >> event;
    if(rear == -1 && front == -1)
    {
        cout << "Queue is empty!!";
        return;
    }
    else{
        for(int i=front; i<=rear; i++)
        {
            if(data[i] == event)
            {
                for(int j=i; j<rear-1; j++)
                {
                    data[j] = data[j+1];
                }
                rear--;
            }
            else
            {
                cout << "Event not found";
            }
        }
    }
}
int main()
{
    Queue obj1;
    int choice;
    while(true)
    {
        cout << "\n============================================";
        cout << "\n1. Add a event";
        cout << "\n2. process an event";
        cout << "\n3. Display pending events";
        cout << "\n4. cancel an event";
        cout << "\n5. Quit";
        cout << "\nEnter your choice: ";
        cin >> choice;
        cout <<"---------------------------------------------------------\n";
        switch(choice)
        {
            case 1:
                obj1.push();
                break;
            case 2:
                obj1.pop();
                break;
            case 3:
                obj1.display();
                break;
            case 4:
                obj1.cancel();
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid choice!! Try Again";
        }
    }
}

