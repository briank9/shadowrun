// STATUS: MATCH
// DOES: [Effects] Saves the description of how a beam looks.
// NAME: sr::Segment::Save
namespace sr {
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
struct Info {
    char pad_0[0xc];
    int version;
};
struct Base {
    char pad_0[0x40];
    void vf02(Stream* stream, Info* info);
};
struct Segment : Base {
    unsigned a, b;
    char pad_48[8];
    unsigned __int64 c;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 007f8ae0
void Segment::vf02(Stream* stream, Info* info)
{
    Base::vf02(stream, info);
    if (info->version <= 0) {
        stream->Put(&a, 4);
        stream->Put(&b, 4);
        stream->Put(&c, 8);
    }
}
}
