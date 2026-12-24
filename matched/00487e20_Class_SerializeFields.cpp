// STATUS: MATCH
// DOES: [Core] Saves the state of a clock to a stream.
// NAME: FrameClock_Save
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
    void Serialize(Stream* s);
};

// FUNCTION: 00487e20
void Fields::Serialize(Stream* s)
{
    s->Write(&a, 4);
    s->Write(&d[0], 8);
    s->Write(&d[1], 8);
    s->Write(&d[2], 8);
    s->Write(&d[3], 8);
    s->Write(&d[4], 8);
    s->Write(&d[5], 8);
    s->Write(&d[6], 8);
    s->Write(&d[7], 8);
}
