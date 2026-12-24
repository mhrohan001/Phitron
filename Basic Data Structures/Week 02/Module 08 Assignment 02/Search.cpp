#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        Node *head = NULL;
        Node *tail = NULL;
        while (true)
        {
            int val;
            cin >> val;
            if (val == -1)
                break;
            insert_at_tail(head, tail, val);
        }
        int x;
        cin >> x;

        int ind = -1;
        int i = 0;
        Node *tmp = head;
        while (tmp != NULL)
        {
            if (tmp->val == x)
            {
                ind = i;
                break;
            }

            tmp = tmp->next;
            i++;
        }
        cout << ind << endl;
    }
    return 0;
}