// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Makes a texture brush use a given texture and reads its size.
// NAME: XuiTextureBrush_CreateFromTexture
struct Info {
    int pad[6];
    int first, second;
};
struct Source {
    virtual void f0();
    virtual unsigned __stdcall AddRef();
    virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16();
    virtual int __stdcall GetInfo(int index, Info* info);
};
void* GetContext();
struct Stream {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void Reset();
    int field4;
    void* context;
    int fieldC;
    Source* source;
    char pad[0x40];
    int first, second;
    int InitFromSource(int flags, Source* input);
};

// FUNCTION: 00ba4037
int Stream::InitFromSource(int flags, Source* input) {
    Reset();
    context = GetContext();
    source = input;
    if (input) {
        input->AddRef();
        Info info;
        int result = source->GetInfo(0, &info);
        if (result < 0)
            return result;
        first = info.first;
        second = info.second;
    }
    return 0;
}
