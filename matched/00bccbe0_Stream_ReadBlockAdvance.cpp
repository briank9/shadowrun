// STATUS: MATCH
// DOES: [Rendering] Skips a stored texture level in a stream.
// NAME: Texture_SkipLevel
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

// FUNCTION: 00bccbe0
void Stream_ReadBlockAdvance(Stream* s)
{
    s->pos += 0x20;
    if (s->pos > s->end)
        s->end = s->pos;
    unsigned n;
    s->ReadRaw(&n, 4);
    if (n > 0) {
        s->pos += n;
        if (s->pos > s->end)
            s->end = s->pos;
    }
}
