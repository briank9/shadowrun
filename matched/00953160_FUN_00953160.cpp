// STATUS: MATCH
// DOES: [Core] Creates a record of a reference to an object, or none, a zero, two values and a float.
// FUNCTION: 00953160
struct Node { char pad_0[4]; int f4; };
struct Cell {
    int a;
    int b;
    int c;
    int d;
    float e;
    Cell* Init(const Node* p, int c2, int d2, float e2);
};
Cell* Cell::Init(const Node* p, int c2, int d2, float e2)
{
    a = 0;
    b = 0;
    if (p) a = p->f4;
    else a = 0;
    b = 0;
    c = c2;
    d = d2;
    e = e2;
    return this;
}
