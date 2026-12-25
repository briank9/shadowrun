// STATUS: MATCH
// DOES: [Core] Takes over the value at offset 4 of the given object, or zero without one, to offset 8, and clears the two values before it.
struct Src6a5 { int pad_0; int v; };
struct Opt6a5 { volatile unsigned char ok; int x; int y; void Set(const Src6a5* s); };

// FUNCTION: 006a53d0
void Opt6a5::Set(const Src6a5* s)
{
    if (s) y = s->v; else y = 0;
    x = 0;
    ok = 0;
}
