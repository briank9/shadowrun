// STATUS: MATCH
// DOES: [Files] Writes an AI map node to a binary file.
// NAME: gaia::AIMap::Node::WriteBinary
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream* Write(const void* p, int n);
};

struct Elem18 {
    char d[0x18];
    void Write(Stream* s);
};

inline void WriteCount(Stream* s, int n) { s->Write(&n, 4); }

struct StateRecord {
    int a;
    int b;
    Elem18 elems[10];
    int f0[3];
    int f1[6];
    int f2[10];
    int f3[6];
    char flag;
    void Write(Stream* s);
};

// FUNCTION: 005ea940
void StateRecord::Write(Stream* s)
{
    s->Write(&a, 4)->Write(&b, 4);
    int i;
    WriteCount(s, 10);
    for (i = 0; i < 10; ++i) elems[i].Write(s);
    WriteCount(s, 3);
    for (i = 0; i < 3; ++i) s->Write(&f0[i], 4);
    WriteCount(s, 6);
    for (i = 0; i < 6; ++i) s->Write(&f1[i], 4);
    WriteCount(s, 10);
    for (i = 0; i < 10; ++i) s->Write(&f2[i], 4);
    WriteCount(s, 6);
    for (i = 0; i < 6; ++i) s->Write(&f3[i], 4);
    s->Write(&flag, 1);
}
