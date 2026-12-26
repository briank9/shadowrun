// STATUS: MATCH (cl 13.10 + cached fl=f90 + two _ReadWriteBarrier calls)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a file stream for single reads and writes with its file and priority; returns 31 for wrong values, 2 when there is no memory.
// NAME: Wwise::StdStream_Init
// FUNCTION: 0x009dafb0

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

struct Desc {
    long long size;
    unsigned int loop;
    int pad[5];
};

struct Factory {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void v8() = 0;
    virtual void vc() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void* Create(Desc* d) = 0;
};
extern Factory* g_factory;

struct Voice {
    char pad0[0x10];
    Desc m_desc;
    int pad1[2];
    int f38;
    int f3c;
    int f40;
    char pad2[0x1c];
    int f60;
    int f64;
    int pad3[2];
    int f70;
    int pad4;
    int f78;
    void* f7c;
    int f80;
    char pad5[0x0c];
    unsigned int f90;
    char pad6[0x20];
    int fb4;
    int fb8;
    int pbc;
    unsigned int fc0;

    int Voice_InitFromDescriptor(int p1, Desc* p2, unsigned int p3);
};

int Voice::Voice_InitFromDescriptor(int p1, Desc* p2, unsigned int p3) {
    f70 = p1;
    m_desc = *p2;
    if (m_desc.size < 0)
        return 0x1f;
    f60 = 0;
    f64 = 0;
    if (m_desc.loop > 0)
        f90 |= 8;
    else
        f90 &= ~8;
    fc0 = (fc0 & ~0x7f) | (p3 & 7);
    f90 &= ~0x14;
    fb4 = 0;
    f78 = 0;
    fb8 = 0;
    f7c = g_factory->Create(p2);
    if (!f7c)
        return 2;
    unsigned int fl = f90;
    f80 = 0;
    _ReadWriteBarrier();
    f90 = fl & ~0x20;
    _ReadWriteBarrier();
    f38 = 0;
    f3c = 0;
    f40 = 0;
    return 1;
}
