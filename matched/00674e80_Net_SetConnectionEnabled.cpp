// STATUS: MATCH
// DOES: [Input] Switches the force feedback of an older controller on or off.
// NAME: PC::DXController::EnableForceFeedback
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma function(memset)

struct GUIDX { unsigned a; unsigned short b, c; unsigned char d[8]; };
extern const GUIDX g_iid;

struct Pair { int a; int b; };

struct Desc {
    int size; int f4; int f8; int fc; int f10; int f14; int f18; unsigned f1c;
    void* p20; void* p24; int f28; int f2c; void* p30; int f34;
};

struct IStream2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6();
    virtual int __stdcall Start(int a, int b);
};

struct IEngine {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int __stdcall Enum(void* cb, unsigned* out, int n);
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17();
    virtual int __stdcall Create(const GUIDX& id, Desc* d, IStream2** out, int f);
};

void __stdcall EnumCallback();

struct NetConn {
    int pad0[2];
    char enabled; char pad9[3];
    int padc[3];
    IEngine* engine;     // 0x18
    int pad1c[16];
    IStream2* s1;        // 0x5c
    IStream2* s2;        // 0x60
    int pad64[2];
    unsigned count;      // 0x6c

    inline void Make(IStream2** pp, Desc& d) {
        if (*pp == 0 && engine->Create(g_iid, &d, pp, 0) >= 0)
            (*pp)->Start(-1, 0);
    }
    void SetEnabled(char on);
};

// FUNCTION: 00674e80
void NetConn::SetEnabled(char on)
{
    enabled = on;
    if (on == 0)
        return;
    if (engine->Enum((void*)EnumCallback, &count, 3) < 0)
        return;
    if (count > 2)
        count = 2;
    Pair a; a.a = 0; a.b = 4;
    Pair b; b.a = 0; b.b = 0;
    Pair c; c.a = 0; c.b = 0;
    Desc d;
    memset(&d, 0, sizeof(d));
    d.f1c = count;
    d.size = 0x38;
    d.f4 = 0x12;
    d.f8 = -1;
    d.fc = 0;
    d.f10 = 10000;
    d.f14 = -1;
    d.f18 = 0;
    d.p20 = &a;
    d.p24 = &b;
    d.f28 = 0;
    d.f2c = 8;
    d.p30 = &c;
    d.f34 = 0;
    Make(&s1, d);
    Make(&s2, d);
}
