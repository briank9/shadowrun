// STATUS: MATCH
// DOES: [Containers] Moves an entry of 32 bytes up in a heap until its parent does not come before it; the lowest first value comes to the top.
struct G { int c; int d; G& operator=(const G& o) { c = o.c; d = o.d; return *this; } };
struct Elem { float key; int a; int b; int pad_c; G y; float e; int f;
  Elem& operator=(const Elem& o) { key = o.key; a = o.a; b = o.b; y = o.y; e = o.e; f = o.f; return *this; } };

// FUNCTION: 008a0610
void PQueue_InsertSiftUp(Elem* first, int hole, int top, Elem val)
{
    for (int idx = (hole - 1) / 2; top < hole && (double)first[idx].key > (double)val.key; idx = (hole - 1) / 2) {
        first[hole] = first[idx];
        hole = idx;
    }
    first[hole] = val;
}
