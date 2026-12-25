// STATUS: MATCH
// DOES: [Core] Copies a record of a value, a number and a list of 32-bit values.
struct Sub5ec { void Init(void* p); };
struct Src5ec { int a; float b; };
struct P5ec { int a; float b; Sub5ec c; P5ec* Init(Src5ec* s); };

// FUNCTION: 005ec090
P5ec* P5ec::Init(Src5ec* s)
{
    a = s->a;
    b = s->b;
    c.Init((char*)s + 8);
    return this;
}
