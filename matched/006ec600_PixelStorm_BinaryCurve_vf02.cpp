// STATUS: MATCH
// DOES: [Effects] Saves a curve that is made from two values.
// NAME: PixelStorm::BinaryCurve::Save
namespace PixelStorm {

struct Hdr {
    char pad_0[0xc];
    int f0c;
};

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Stream* Put(void* p, int n);
};

struct BinaryCurve {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(Stream* s, Hdr* h);

    void SerializeHeaderFields(Stream* s, Hdr* h);

    char pad_0[4];
    int f08;
    int f0c;
};

// FUNCTION: 006ec600
void BinaryCurve::vf02(Stream* s, Hdr* h) {
    SerializeHeaderFields(s, h);
    if (h->f0c <= 0) {
        Stream* r = s->Put(&f08, 4);
        r->Put(&f0c, 4);
    }
}

}  // namespace PixelStorm
