// STATUS: MATCH
// DOES: [Core] Creates a record of a reference to an object, or none, and two values.
// FLAGS: /O2 /Gy
struct Node { int pad; unsigned v4; };
struct Ref { unsigned v; __forceinline Ref() : v(0) {} __forceinline void Set(Node* n) { if (n) v = n->v4; else v = 0; } };
struct Pair3 { Ref a; unsigned b, c; Pair3(Node* n, unsigned x, unsigned y); };
// FUNCTION: 00865b00
Pair3::Pair3(Node* n, unsigned x, unsigned y)
{
    a.Set(n);
    b = x;
    c = y;
}
