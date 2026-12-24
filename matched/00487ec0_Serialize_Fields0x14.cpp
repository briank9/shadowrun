// STATUS: MATCH
// DOES: [Core] Loads the state of a clock from a stream.
// NAME: FrameClock_Load
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Write(const void* p, int n);
    virtual void Read(void* p, int n);
};

struct Fields {
    char pad_0[0x14];
    int a;
    double d[8];
    void Deserialize(Stream* s);
};

// FUNCTION: 00487ec0
void Fields::Deserialize(Stream* s)
{
    s->Read(&a, 4);
    s->Read(&d[0], 8);
    s->Read(&d[1], 8);
    s->Read(&d[2], 8);
    s->Read(&d[3], 8);
    s->Read(&d[4], 8);
    s->Read(&d[5], 8);
    s->Read(&d[6], 8);
    s->Read(&d[7], 8);
}
