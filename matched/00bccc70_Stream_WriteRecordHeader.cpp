// STATUS: MATCH
// DOES: [Rendering] Reads a level of a volume texture from a stream into locked memory; skips the description.
// NAME: VolumeTexture_ReadLevel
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

struct Rec {
    int pad[2];
    void* f8;
};

// FUNCTION: 00bccc70
void Stream_WriteRecordHeader(Stream* s, int unused, Rec* r)
{
    s->pos += 0x1c;
    if (s->pos > s->end)
        s->end = s->pos;
    unsigned n;
    s->ReadRaw(&n, 4);
    s->ReadRaw(r->f8, n);
}
