// STATUS: MATCH
// DOES: [Core] Creates a record with two cleared values and a reference to an object: the number at its offset 4, or zero for none.
struct Src87 { int pad_0; int v; };
struct Opt87 { volatile unsigned char ok; int x; int y; Opt87* Set(const Src87* s); };

// FUNCTION: 00873850
Opt87* Opt87::Set(const Src87* s)
{
    y = 0;
    ok = 0;
    x = 0;
    if (s) y = s->v; else y = 0;
    return this;
}
