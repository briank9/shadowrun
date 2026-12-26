// STATUS: MATCH
// TARGET: 0x009e06e0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets up the delay effect: chooses the function for 1, 2, 6 or 8 channels, gets the memory for the delayed samples and works out the start volume.
// NAME: Wwise::Delay_Init

extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)

struct IHost {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual void m10() = 0;
    virtual void Lock() = 0;   // 0x14
    virtual void Unlock() = 0; // 0x18
    int pad04[6];
    float f1c;
    float f20;
    float f24;
    float f28;
};

struct FormatInfo {
    unsigned int sampleRate; // 0x00
    unsigned int chanMask;   // 0x04
};

struct IAlloc {
    virtual void* Malloc(unsigned int bytes) = 0;
};

extern void Fn_9de910();
extern void Fn_9deeb0();
extern void Fn_9df4e0();
extern void Fn_9dfd10();

struct Ramp {
    float m_f00;
    float m_f04;
    float m_f08;
    float m_f0c;
    int m_f10;
    int m_f14;
    void Audio_SetRangeFromValue(float step, float val);
};

struct DspObj {
    int pad00;
    IHost* host;         // 0x04
    unsigned int ch;     // 0x08
    unsigned int rate;   // 0x0c
    unsigned int frames; // 0x10
    float* buf;          // 0x14
    float* cur;          // 0x18
    float* end;          // 0x1c
    void (*fn)();        // 0x20
    int pad24;
    float f28;
    bool b2c;
    bool b2d;
    void* ctx;           // 0x30
    Ramp r34;
    Ramp r4c;
    Ramp r64;

    int Init(IAlloc* alloc, void* c, IHost* h, const FormatInfo* fmt);
};

// FUNCTION: 009e06e0
int DspObj::Init(IAlloc* alloc, void* c, IHost* h, const FormatInfo* fmt) {
    ctx = c;
    ch = fmt->chanMask & 0xf;
    rate = fmt->sampleRate;
    host = h;
    switch (ch) {
    case 1:
        fn = Fn_9de910;
        break;
    case 2:
        fn = Fn_9deeb0;
        break;
    case 6:
        fn = Fn_9df4e0;
        ch = 5;
        break;
    case 8:
        fn = Fn_9dfd10;
        ch = 7;
        break;
    default:
        fn = 0;
        return 2;
    }
    h->Lock();
    float dur = h->f1c;
    h->Unlock();
    frames = (unsigned int)((float)rate * dur);
    float* p = (float*)alloc->Malloc(ch * frames * 4);
    buf = p;
    if (p == 0)
        return 2;
    cur = p;
    end = p + frames * ch;
    f28 = -1.0f;
    b2c = true;
    b2d = false;
    float t = 1.0f / ((float)rate * 0.1f);
    IHost* h1 = host;
    h1->Lock();
    float g = h1->f28;
    h1->Unlock();
    r34.Audio_SetRangeFromValue(t, (float)pow(10.0, g * 0.05f));
    IHost* h2 = host;
    h2->Lock();
    float q = h2->f24;
    h2->Unlock();
    r4c.Audio_SetRangeFromValue(t * 100.0f, q);
    IHost* h3 = host;
    h3->Lock();
    float x = h3->f20;
    h3->Unlock();
    r64.Audio_SetRangeFromValue(t, x * 0.01f);
    return 1;
}
