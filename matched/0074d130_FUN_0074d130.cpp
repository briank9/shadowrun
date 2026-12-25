// STATUS: MATCH
// DOES: [Containers] Exchanges two 12-byte records.
struct S74 { double d; int i; };

// FUNCTION: 0074d130
void __cdecl FUN_0074d130(S74* a, S74* b)
{
    double x = b->d;
    double y = a->d;
    a->d = x;
    b->d = y;
    int u = *(volatile int*)&a->i;
    int v = b->i;
    a->i = v;
    b->i = u;
}
