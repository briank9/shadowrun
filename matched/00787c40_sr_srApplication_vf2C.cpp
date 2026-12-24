// STATUS: 44.4% same instructions but for 34 rows: the original keeps the short of the address in si and m in ebp, ours m in esi, so stack slots and scratch registers move
// DOES: [Network] Fills a member record with its name, address and the current match info; without a match it only stores the address.
// NOTE: the dead call Debug_Print(&mode) is a no-code knob that keeps the test of mode. Pair8 q = g_pair1940c3c as one copy is closer (17 of 228 instructions differ, no volatile) but scores 17.6% because its length is off
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct NString {
    char* s;
    NString(const char* p) { Init(p); }
    void Init(const char* p);   // 0x467360
    long* Rc() const { return (long*)(s - 4); }
    ~NString() { if (s) { if (InterlockedDecrement(Rc()) == 0) HeapFree(Rc()); } }
};

struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    WString(const WString& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
    ~WString() { if (s) { if (InterlockedDecrement(Rc()) == 0) HeapFree(Rc()); } }
    WString& operator=(const wchar_t* p);   // 0x467860
};

WString String_AssignFromUtf8(const NString& src);   // 0x469880

struct Addr8 { char d[8]; };
struct Pair8 { Addr8 a; short c;  };
extern Pair8 g_pair1940c3c;

struct Member {
    char pad[0x68];
    WString name;
    Pair8 p6c;
    short pad76;
    int i78;
    int i7c;
    char b80, b81, b82, b83, b84;
    char b85;
    char b86;
    void Set(char a, char b, WString s, Pair8 q, int i1, int i2,
             char c0, char c1, char c2, char c3, char c4);   // 0x787510
};

struct Lazy { char pad[4]; char* name; };
Lazy* Singleton_GetLazy();   // 0x632250

struct Checksum { short XorFourShorts(); };   // 0x679e10
extern Checksum* g_checksum;

struct Pair2 { int a, b; };
void Debug_Print(void*);
struct SubObj { char pad[0x20]; Pair2 f20; };
struct Session {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual unsigned char vf1c();
    bool IsReadyState();              // 0x74bfd0
    SubObj* GetSubobject();           // 0x680cd0
    unsigned char GetFlagAF8();       // 0x63d190
    unsigned char GetNested200();     // 0x641520
};
extern char g_session[];              // 0x193e520
extern int g_sess52c;                 // 0x193e52c
extern int g_sess530;                 // 0x193e530
extern int g_sess588;                 // 0x193e588

struct ByteHolder { bool GetByte12DC(); };   // 0x68ce30
extern ByteHolder g_bytes;

struct StateObj { unsigned char IsReadyOrFinished(); };   // 0x69e480
extern StateObj* g_state;

struct Team { char pad[0x54]; int f54; };
struct World {
    char pad[0xc8];
    int fc8;
    Team* HandleTable_ResolveIndexed(int i);   // 0x4e70e0
};
extern World* g_world;

struct SlotEntry { char pad[0x40]; };
struct SlotId { unsigned v; unsigned Get() const { return v; } bool Valid() const { return v >= 0 && v < 4; } };
struct Slots {
    char pad[0x178];
    wchar_t text[4][0x20];
    char pad2[0x2d0 - 0x278];
    SlotId cur;
    bool QuerySlotActive(int* i);   // 0x6303a0
};
extern Slots* g_slots;

static __forceinline void Gather(short id, unsigned char& mode, unsigned char& ready, int& i1,
    unsigned char& c0, unsigned char& c1, unsigned char& c2, unsigned char& c3, unsigned char& c4, WString& name)
{
    Session* s = (Session*)g_session;
    if (g_sess588 == 7 && id == g_checksum->XorFourShorts() && g_sess588 != 0 && g_sess52c == 1 && g_sess530 == 1
        && !s->IsReadyState() && g_bytes.GetByte12DC() && g_world != 0) {
        World* w = g_world;
        SubObj* o = s->GetSubobject();
        if (g_state)
            ready = g_state->IsReadyOrFinished();
        else
            ready = s->GetFlagAF8();
        { Pair2 t = o->f20; i1 = t.a; }
        { int v = w->fc8; c0 = (unsigned char)v; }
        { int v = w->HandleTable_ResolveIndexed(0)->f54; c1 = (unsigned char)v; }
        { int v = w->HandleTable_ResolveIndexed(1)->f54; c2 = (unsigned char)v; }
        c3 = s->GetNested200();
        c4 = s->vf1c();
        Slots* p = g_slots;
        Slots* p0 = g_slots;
        if (p->cur.Valid()) {
            name = p0->text[p->cur.Get()];
        } else {
            int i = 0;
            do {
                if (p->QuerySlotActive(&i)) {
                    name = p->text[i];
                    break;
                }
                i++;
            } while (i < 4);
        }
        mode = (c3 < c4) + 1;
    }
}

namespace sr {
struct srApplication {
    bool vf2C(short id, Member* m);
};

// FUNCTION: 00787c40
bool srApplication::vf2C(short id, Member* m)
{
    bool handled = false;
    unsigned char mode = 0;
    unsigned char ready = 0;
    int i1 = 0;
    unsigned char c0 = 0;
    unsigned char c1 = 0;
    unsigned char c2 = 0;
    unsigned char c3 = 0;
    unsigned char c4 = 0;
    WString name = String_AssignFromUtf8(NString(Singleton_GetLazy()->name));
    Pair8 q;
    q.a = g_pair1940c3c.a;
    q.c = g_pair1940c3c.c;
    if (m) {
        Gather(id, mode, ready, i1, c0, c1, c2, c3, c4, name);
        if (false) Debug_Print(&mode);
        if (mode) {
            m->Set(ready, mode, name, q, i1, 0, c0, c1, c2, c3, c4);
        } else {
            m->b86 = 0;
            m->b85 = 0;
            m->p6c = q;
        }
        handled = true;
    }
    return handled;
}
}
