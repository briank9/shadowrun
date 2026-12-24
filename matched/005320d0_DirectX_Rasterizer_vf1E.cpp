// STATUS: MATCH
// DOES: [Rendering] Creates a buffer on the graphics card and fills it with data from a file.
// NAME: DirectX::Rasterizer::LoadBuffer
struct Buffer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int __stdcall Lock(unsigned, unsigned, void**, unsigned);
    virtual int __stdcall Unlock();
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, unsigned);
};

namespace DirectX {
struct Rasterizer {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void vf1E(Stream*, unsigned, int, int, Buffer**);
    virtual int Create(unsigned, int, int, Buffer**);
};

// FUNCTION: 005320d0
void Rasterizer::vf1E(Stream* stream, unsigned bytes, int usage, int format, Buffer** output) {
    if (Create(bytes, usage, format, output) == 0) {
        void* data;
        (*output)->Lock(0, 0, &data, 0);
        stream->Read(data, bytes);
        (*output)->Unlock();
    }
}
}
