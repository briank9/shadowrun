// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets up a brush of one colour: pixel shader 0 and its colour.
// NAME: XuiSolidBrush_Apply
struct Sink {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual int __stdcall Set(int, const float*, int) = 0;
};
struct Slot {
    Sink* sink;
    int Bind(int);
};
struct Color {
    int pad[3];
    unsigned argb;
    int ApplyARGBToFloats(Slot*, int);
};

// FUNCTION: 00ba3e90
int Color::ApplyARGBToFloats(Slot* slot, int) {
    unsigned c = argb;
    float v[4];
    v[0] = (float)((unsigned char)(c >> 16) * (1.0f / 255.0f));
    v[1] = (float)((unsigned char)(c >> 8) * (1.0f / 255.0f));
    v[2] = (float)((unsigned char)c * (1.0f / 255.0f));
    v[3] = (float)((unsigned char)(c >> 24) * (1.0f / 255.0f));
    int hr = slot->Bind(0);
    if (hr < 0) return hr;
    slot->sink->Set(0, v, 1);
    return 0;
}
