// STATUS: MATCH
// DOES: [Network] Fills in what a search for matches asks for: the user, the kind of search, properties and contexts.
// NAME: Netlib_SetSearchQuery
struct Id { int a; int b; };
struct Src { char pad[0x48]; Id id; };
struct E24 { double a, b, c; };
struct E8 { int a; int b; };

struct P2 {
    char pad0[0x44];
    char flag44;
    char pad45[0x88 - 0x45];
    Id id;
    char pad90[0xa8 - 0x90];
    char flagA8;
    char padA9[0xd4 - 0xa9];
    struct Hdr { int v; unsigned short n24; unsigned short n8; void Set(int a, unsigned short b, unsigned short c){ v=a; n24=b; n8=c; } } h;
    E8 e8[2];
    int padEC;
    E24 e24[4];

    void Copy(Src* s, int v, unsigned short n24, const E24* a, unsigned short n8, const E8* b);
};

// FUNCTION: 00654a70
void P2::Copy(Src* s, int v_, unsigned short n24_, const E24* a, unsigned short n8_, const E8* b)
{
    Id* p = s ? &s->id : 0;
    id = *p;
    flag44 = 0;
    h.Set(v_, n24_, n8_);
    for (unsigned short i = 0; i < h.n24; i++)
        e24[i] = a[i];
    for (unsigned short j = 0; j < h.n8; j++)
        e8[j] = b[j];
    flagA8 = 1;
}
