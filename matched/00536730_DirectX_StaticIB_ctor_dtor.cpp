// STATUS: MATCH
// DOES: [Rendering] Creates a fixed index buffer.
// NAME: DirectX::StaticIB::StaticIB_00536730
// StaticIB 4-arg overload (a, count, usage, pool), ret 0x10: device slot 0x84, counter bumped unconditionally. Same family as StaticVB (00538ad0): base
// DeferredDeleteable (handle +4, ref +8), index count +0xc, usage +0x10, word +0x14. Slot 0x88 is the 3-arg ctor (00536690).
struct Device {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual int CreateIndexBuffer2(int a, unsigned size, int usage, int fmt, int pool, void** out);   // +0x84
    virtual int CreateIndexBuffer(unsigned size, int usage, int fmt, int pool, void** out);   // +0x88
};
extern Device* DAT_0127967c;
extern int DAT_01279838;

namespace DirectX {
struct DeferredDeleteable {
    void* handle_4;
    int ref_8;
    DeferredDeleteable() {}
    virtual ~DeferredDeleteable();
};
struct StaticIB : DeferredDeleteable {
    unsigned short count_c;
    unsigned short w_e;
    int usage_10;
    unsigned short w_14;
    StaticIB(int a, unsigned short count, int usage, int pool);
    virtual ~StaticIB();
};
}

// FUNCTION: 00536730
DirectX::StaticIB::StaticIB(int a, unsigned short count, int usage, int pool)
{
    handle_4 = 0;
    count_c = count;
    ref_8 = 1;
    w_14 = 0;
    usage_10 = usage;
    DAT_0127967c->CreateIndexBuffer2(a, count * 2, usage, 0x65, pool, &handle_4);
    DAT_01279838++;
}
