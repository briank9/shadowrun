// STATUS: MATCH
// DOES: [Rendering] Creates a fixed vertex buffer.
// NAME: DirectX::StaticVB::StaticVB_00538ad0
// DirectX::StaticVB::StaticVB(stride, count, usage, pool): thiscall, ret 0x10. Base DeferredDeleteable (EH state 0 = its dtor
// 0x536650) has an empty ctor; handle +4 and refcount +8 are set in the StaticVB body; the VB creates itself through device vtable slot 0x7c (size, usage, pool, &handle).
struct Device {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e();
    virtual int CreateVertexBuffer(unsigned size, int usage, int pool, void** out);   // +0x7c
};
extern Device* DAT_0127967c;

namespace DirectX {
struct DeferredDeleteable {
    void* handle_4;
    int ref_8;
    DeferredDeleteable() {}
    virtual ~DeferredDeleteable();
};
struct StaticVB : DeferredDeleteable {
    unsigned short stride_c;
    unsigned short w_e;
    unsigned char count_10;
    StaticVB(unsigned short stride, unsigned char count, int usage, int pool);
    virtual ~StaticVB();
};
}

// FUNCTION: 00538ad0
DirectX::StaticVB::StaticVB(unsigned short stride, unsigned char count, int usage, int pool)
{
    handle_4 = 0;
    stride_c = stride;
    ref_8 = 1;
    w_e = 0;
    count_10 = count;
    DAT_0127967c->CreateVertexBuffer(stride * count, usage, pool, &handle_4);
}
