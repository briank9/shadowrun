// STATUS: MATCH
// DOES: [Data] Saves a filter with the numbers of its source and its place.
// NAME: Adept::Filter::Save
struct Stream50d300 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream50d300* Put(void* p, int n);
};
struct Hdr50d300 {
    char pad_0[0xc];
    int f0c;
};
struct Cls50d300 {
    char pad_0[0x8];
    void Helper(Stream50d300* s, Hdr50d300* h);
    void F(Stream50d300* s, Hdr50d300* h);
};

// FUNCTION: 0050d300
void Cls50d300::F(Stream50d300* s, Hdr50d300* h) {
    Helper(s, h);
    if (h->f0c <= 0) {
        Stream50d300* r = s->Put((char*)this + 0xe, 2);
        r->Put((char*)this + 0xc, 2);
    }
}
