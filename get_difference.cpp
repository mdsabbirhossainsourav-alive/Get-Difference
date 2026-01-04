#include <iostream>
using namespace std;
class Node 
{
    public:
    int val;
    Node* next;
    Node(int v) 
    {
        val = v;
        next = NULL;
    }
};

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    int x;
    cin >> x;
    if (x == -1) 
    {
        cout << 0 << endl;
    }
    head = tail = new Node(x);
    int mn = x;
    int mx = x;
    while (true) 
    {
        cin >> x;
        if (x == -1)
        {
            break;
        }

        Node* n = new Node(x);
        tail->next = n;
        tail = n;
        if (x < mn) 
        {
            mn = x;
        }
        if (x > mx) 
        {
            mx = x;
        }
    }
    cout << mx - mn << endl;
    return 0;
}
