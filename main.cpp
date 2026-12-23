#include <iostream>
using namespace std;

int arr[5] = {10, 20, 30, 40, 50};
int front = 0, rear = 4;

int count()
{
    if (front == -1)
        return 0;

    return rear - front + 1;
}

int main()
{
    cout << "Total Items in the queue are: " << count();

    return 0;
}
