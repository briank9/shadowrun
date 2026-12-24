// STATUS: MATCH
// DOES: [Data] Skips a 0x20-byte header, reads a 32-bit size, then reads that many bytes into the target buffer.
struct Stream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void ReadRaw(void* p, unsigned n);
    int pad[3];
    unsigned pos;
    unsigned end;
};

struct Dst { int f0; void* p; };
// FUNCTION: 00bccba0
void Stream_Read(Stream* s, int, Dst* d)
{
    s->pos += 0x20;
    if (s->pos > s->end)
        s->end = s->pos;
    unsigned n;
    s->ReadRaw(&n, 4);
    if (n > 0) {
        s->ReadRaw(d->p, n);
    }
}
