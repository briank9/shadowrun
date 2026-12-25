// STATUS: MATCH
// DOES: [Data] Looks at the first two bytes of a text file: returns 2 for wide text (mark 0xfeff), else goes back and returns 1.
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual unsigned Remaining();
    virtual void v3();
    virtual void v4();
    virtual void Skip(int n);
    virtual void Read(void* p, int n);
};
// FUNCTION: 00476e00
int Stream_CheckBomMarker(Stream* s) {
    if (s->Remaining() >= 2) {
        unsigned short m;
        s->Read(&m, 2);
        if (m == 0xfeff) return 2;
        s->Skip(2);
    }
    return 1;
}