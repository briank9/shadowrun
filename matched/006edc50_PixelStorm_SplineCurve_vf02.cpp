// STATUS: MATCH
// DOES: [Effects] Saves a smooth curve with four factors.
// NAME: PixelStorm::SplineCurve::Save
namespace PixelStorm {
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
struct ConstantCurve {
    char pad_0[0xc];
    void vf02(Stream* stream, Info* info);
};
struct SplineCurve : ConstantCurve {
    float a, b, c;
    void vf02(Stream* stream, Info* info);
};

// FUNCTION: 006edc50
void SplineCurve::vf02(Stream* stream, Info* info)
{
    ConstantCurve::vf02(stream, info);
    if (info->version <= 0)
        stream->Put(&c, 4)->Put(&b, 4)->Put(&a, 4);
}
}
