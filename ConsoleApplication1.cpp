#include <iostream>
using namespace std;

const int MAX = 100;
int stack[MAX];
int top = -1;

void push(int value) {
    if (top >= MAX - 1) {
        cout << "Стек переповнений\n";
        return;
    }
    stack[++top] = value;
}

void pop() {
    if (top < 0) {
        cout << "Стек порожній\n";
        return;
    }
    top--;
}

void removing_elem_divisible_7() {
    int tempStack[MAX];
    int tempTop = -1;

    while (top >= 0) {
        int value = stack[top--];
        if (value % 7 != 0) {
            tempStack[++tempTop] = value;
        }
    }

    while (tempTop >= 0) {
        stack[++top] = tempStack[tempTop--];
    }
}

int main() {
    push(10);
    push(14);
    push(21);
    push(30);
    push(35);

    removing_elem_divisible_7();

    cout << "Елементи стеку після видалення кратних 7:\n";
    while (top >= 0) {
        cout << stack[top--] << " ";
    }
}
