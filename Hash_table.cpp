
#include <iostream>
using namespace std;

#define SIZE 10

int hashTable[SIZE];

void initialize()
{
    for(int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int key)
{
    int index = key % SIZE;
    int start = index;

    while(hashTable[index] != -1)
    {
        index = (index + 1) % SIZE;

        if(index == start)
        {
            cout << "Hash Table is Full\n";
            return;
        }
    }

    hashTable[index] = key;
    cout << key << " inserted\n";
}

void search(int key)
{
    int index = key % SIZE;
    int start = index;

    while(hashTable[index] != -1)
    {
        if(hashTable[index] == key)
        {
            cout << key << " found at index "
                 << index << endl;
            return;
        }

        index = (index + 1) % SIZE;

        if(index == start)
            break;
    }

    cout << key << " not found\n";
}

void display()
{
    cout << "\nHash Table:\n";

    for(int i = 0; i < SIZE; i++)
    {
        cout << i << " : ";

        if(hashTable[i] == -1)
            cout << "Empty";
        else
            cout << hashTable[i];

        cout << endl;
    }
}

int main()
{
    initialize();

    insert(25);
    insert(35);
    insert(45);
    insert(20);

    display();

    search(35);

    return 0;
}
