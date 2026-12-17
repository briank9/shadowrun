// STATUS: MATCH
struct Src6a5 { int pad_0; int v; };
struct Opt6a5 { volatile unsigned char ok; int x; int y; void Set(const Src6a5* s); };

// FUNCTION: 006a53d0
void Opt6a5::Set(const Src6a5* s)
{
    if (s) y = s->v; else y = 0;
    x = 0;
    ok = 0;
}
