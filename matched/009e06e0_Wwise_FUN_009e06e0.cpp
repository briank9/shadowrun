// TARGET: 0x009e06e0
// FUNCTION: 0x009e06e0
// COMPILER: SP1
// FLAGS: /O2 /Gy
// NAME: Wwise_FUN_009e06e0

struct IHost {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual void m10() = 0;
    virtual void m14() = 0; // 0x14
    virtual void m18() = 0; // 0x18
    int pad04[6];
    float duration; // 0x1c
};

struct FormatInfo {
    unsigned int sampleRate; // 0x00
    unsigned int chanMask;   // 0x04
};

struct IAlloc {
    virtual void* alloc(unsigned int bytes) = 0;
};

extern void Fn_9de910();
extern void Fn_9deeb0();
extern void Fn_9df4e0();
extern void Fn_9dfd10();

struct DspObj {
    int pad00;
    IHost* host;         // 0x04
    unsigned int ch;     // 0x08
    unsigned int rate;   // 0x0c
    unsigned int frames; // 0x10
    int pad14[3];
    void (*fn)();        // 0x20
    int pad24[3];
    IAlloc* alloc;       // 0x30

    void initDsp(IHost* h, IAlloc* a, const FormatInfo* fmt);
};

void DspObj::initDsp(IHost* h, IAlloc* a, const FormatInfo* fmt) {
    alloc = a;
    unsigned int c = fmt->chanMask & 0xf;
    ch = c;
    rate = fmt->sampleRate;
    host = h;
    switch (c) {
    case 1:
        fn = Fn_9de910;
        break;
    case 2:
        fn = Fn_9deeb0;
        break;
    case 5:
        fn = Fn_9df4e0;
        ch = 5;
        break;
    case 7:
        fn = Fn_9dfd10;
        ch = 7;
        break;
    default:
        break;
    }
    h->m14();
    float dur = h->duration;
    h->m18();
    frames = (unsigned int)((double)rate * dur);
    (void)alloc->alloc(ch * frames * 4);
}
