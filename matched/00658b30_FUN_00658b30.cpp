// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list with a first and a last mark inside the object.
struct Node58 { unsigned h; int pad_4; Node58* next; Node58* prev; };
struct List58 { Node58 a; Node58 b; int n; List58* Init(); };

// FUNCTION: 00658b30
List58* List58::Init()
{
    Node58* pb = &b;
    a.h = 0x80000000u;
    a.next = pb;
    a.prev = 0;
    pb->h = 0x80000000u;
    pb->next = 0;
    pb->prev = &a;
    n = 0;
    return this;
}
