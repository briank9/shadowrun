// STATUS: MATCH
// DOES: [Network] Writes the news about an open match in the local network.
// NAME: Bitstream_WriteAdvertisedGame
struct A4 { int v[0x2f]; };
struct B { int v[0x14]; };
struct C { int v[0x18]; };
struct T2 { int v; };

struct Data {
    int f0;
    A4 a;
    B b;
    C c;
    short s[0x20];
    short t[4];
    T2 tag;
};

struct Stream {
    void Dword(int* p);
    void SubA(A4* p);
    void SubB(B* p);
    void SubC(C* p);
    void Short(short* p);
    void Tag(T2* p);
    void Serialize(Data* d);
};

// FUNCTION: 0067b500
void Stream::Serialize(Data* d)
{
    Dword(&d->f0);
    SubA(&d->a);
    SubB(&d->b);
    SubC(&d->c);
    int n = 0x20;
    short* p = d->s;
    while (n--) Short(p++);
    n = 4;
    p = d->t;
    while (n--) Short(p++);
    Tag(&d->tag);
}
