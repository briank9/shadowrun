// STATUS: MATCH
// DOES: [Files] Writes a record to a stream: 8 bytes, two 4-byte values and one byte.
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual Stream& transfer(void*, int);
};
struct Rec {
    unsigned __int64 id;
    int b, c;
    unsigned char d;
};

// FUNCTION: 007dcbe0
Stream* SerializeRec(Stream* s, Rec* r) {
    s->transfer(&r->id, 8);
    s->transfer(&r->b, 4);
    s->transfer(&r->c, 4);
    s->transfer(&r->d, 1);
    return s;
}
