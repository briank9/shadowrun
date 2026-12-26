// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Makes a brush for a round colour gradient that is worked out by a shader: takes the gradient texture from the cache or paints a new one.
// NAME: XuiRadialGradientBrush_Create
struct Service {
    virtual void v0();
    virtual void* __stdcall Lookup(int, int, void**);
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual int __stdcall Store(int, int, void*, void**);
};
struct Provider {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Service* __stdcall Get();
};
int __stdcall NextId();
int __stdcall Create(int, int, int, void**);
struct Com {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void Reset();
    int pad, id;
    void* stream;
    void* data;
    int CreateStreamNoLink(Provider*, int, int);
};

// FUNCTION: 00ba66cf
int Com::CreateStreamNoLink(Provider* source, int a, int b)
{
    Reset();
    id = NextId();
    stream = source->Get()->Lookup(a, b, &data);
    if (stream)
        return 0;
    int hr = Create(0x80, a, b, &data);
    if (hr < 0)
        return hr;
    return source->Get()->Store(a, b, data, &stream);
}
