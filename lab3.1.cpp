#include <iostream>
using namespace std;

struct Elem
{
    int info;
    Elem* link1;
    Elem* link2;
};

int main()
{
    Elem* p;

    // вузол 1
    p = new Elem;
    p->info = 1;

    // вузол 2
    p->link1 = new Elem;
    p->link1->info = 2;

    // вузол 4
    p->link2 = new Elem;
    p->link2->info = 4;

    // вузол 3
    p->link1->link2 = new Elem;
    p->link1->link2->info = 3;

    // зв'язки
    p->link1->link1 = nullptr;

    p->link1->link2->link1 = p->link1;
    p->link1->link2->link2 = p->link2;

    p->link2->link1 = p->link1;
    p->link2->link2 = nullptr;

    // знищення
    delete p->link1->link2; // 3
    delete p->link2;        // 4
    delete p->link1;        // 2
    delete p;               // 1

    return 0;
}