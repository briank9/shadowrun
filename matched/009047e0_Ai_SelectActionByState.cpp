// STATUS: MATCH
// DOES: [HUD] Shows the warnings for the own character: flashing text when the connection to the server lags, bleeding out, timed messages, no ammo and low ammo; shows the name of the watched player when the own one is dead. Not used in single player.
// NAME: sr::HUDGameType::DrawPlayerMessages
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                    // 0x11e86d8

struct WS {
    wchar_t* s;
    void Assign(const wchar_t* p);      // 0x467320
    WS(const wchar_t* p) { Assign(p); }
    ~WS() throw();                      // 0x40114f
};
struct WSI {
    wchar_t* s;
    void Assign(const wchar_t* p);      // 0x467320
    WSI(const wchar_t* p) { Assign(p); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WSI() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free((char*)s - 4); } }
};

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Vec2 { float x, y; };

__forceinline const Vec4& White() { static Vec4 v(1.0f, 1.0f, 1.0f, 1.0f); return v; }
inline const Vec4& Red() { static Vec4 v(1.0f, 0.0f, 0.0f, 1.0f); return v; }
inline float Lerp(float a, float b, float t) { return (1.0 - t) * a + t * b; }

inline Vec4 LerpV(const Vec4& a, const Vec4& b, float t) { float o = 1.0 - t; Vec4 r; r.x = o * a.x + t * b.x; r.y = o * a.y + t * b.y; r.z = o * a.z + t * b.z; r.w = o * a.w + t * b.w; return r; }
struct Obj {
    int d[11];
    Obj();    // 0x586510
    ~Obj();   // 0x5865e0
    void Set(const WS& s);  // 0x585fa0
};
struct ObjVec {
    int al;
    Obj* first;
    Obj* last;
    Obj* end;
    ObjVec() : first(0), last(0), end(0) {}
    ~ObjVec();                     // 0x446970
    void push_back(const Obj& o);  // 0x5a7fd0
};
WS __cdecl Text_ExpandTimeTokens(const WS& s, ObjVec& v, int flags);   // 0x588f90

struct Coded { int d; const wchar_t* Decode(); };  // 0x4ea990

struct Owner {
    char pad_0[0xe4];
    Coded c_e4;
    Coded c_e8;
    char pad_ec[0xf4 - 0xec];
    Coded c_f4;
    char pad_f8[0x160 - 0xf8];
    Coded c_160;
    Coded c_164;
    Coded c_168;
    Coded c_16c;
    Coded c_170;
    char pad_174[0x17c - 0x174];
    Coded c_17c;
    void Dispatch(int id, WS* s, const void* v, int c, double d);   // 0x78e860
    void Dispatch(int id, WSI* s, const void* v, int c, double d);  // 0x78e860
    void Notify(int id, WS* s, void* a, void* b, double x, int c, double d);  // 0x78e7c0
    void Wrap(void* a, int b, int c, Vec2* out);                    // 0x78cdd0
    void Fmt(int a, Vec2* b, WS* c, void* d, int e, float f);      // 0x78d000
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;               // 0x126deec
struct Timer {
    double start;
    double dur;
    double stamp;
    __forceinline bool Active() const { return start + dur > g_clock->now - stamp; }
    __forceinline void Expire() { stamp = -(dur + start); }
    __forceinline void Fade(Vec4& v) const {
        double e = g_clock->now - stamp;
        if (e > start && dur != 0.0) {
            float f = (float)((e - start) / dur);
            v.w = Lerp(v.w, 0.0f, f);
        }
    }
};
struct Node { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_root;                 // 0x1959e1c
extern bool g_demoMode;              // 0x1942c78
extern Clock* g_clock2;              // 0x1279928

struct A1 { bool Check(); };         // 0x77e2a0
struct A3 { int pad_0[2]; Node* node; };
struct Q { char pad_0[0x368]; int limit; };
struct ZRef { Q* Get(); };           // 0x77d080
struct P {
    char pad_0[0x1c];
    ZRef z;
    int State();                     // 0x890c50
    bool Flag();                     // 0x88d6d0
    bool Is78();                     // 0x888770
    int Value();                     // 0x890cb0
};
struct Hnd { P* Get(); };            // 0x71eb40
struct Ent { char pad_0[0x224]; WS name; };
struct Tbl { Ent* GetEntryIfValid(); };   // 0x71eac0
struct A2 {
    char pad_0[0x2d8];
    char b2d8;
    char pad_2d9[0x924 - 0x2d9];
    char b924;
    char pad_925[0xf90 - 0x925];
    Tbl tbl;
    Hnd* Cur();                      // 0x93f060
    bool NotMode7();                 // 0x93f050
};

extern const double g_negOne;        // 0xf11ba8

namespace sr {
struct HUDGameType {
    char pad_0[0x18];
    Owner* owner;
    char pad_1c[0xb0 - 0x1c];
    Vec4 v_b0;
    double c0;
    double c8;
    double d0;
    float f_d8;
    int pad_dc;
    Vec4 v_e0;
    Vec4 v_f0;
    Vec4 v_100;
    Vec4 v_110;
    float f_120;
    int pad_124;
    double s128;
    double s130;
    double s138;
    Vec4 v_140;
    char pad_150[0x250 - 0x150];
    Vec4 v_250;
    char pad_260[0x288 - 0x260];
    int i288;
    Vec2 p28c;
    int i294;
    int i298;
    int i29c;
    Vec4 v_2a0;
    Vec4 v_2b0;
    int i2c0;
    Vec2 p2c4;
    int i2cc;
    int i2d0;
    int i2d4;
    void vf0F(A1* a1, A2* a2, A3* a3);
};

// FUNCTION: 009047e0 ?vf0F@HUDGameType@sr@@QAEXPAUA1@@PAUA2@@PAUA3@@@Z
void HUDGameType::vf0F(A1* a1, A2* a2, A3* a3)
{
    if (a3->node->IsAncestorOf(g_root)) return;
    if (g_demoMode) {
        double t = g_clock2->now * 0.25;
        t = t - (int)t;
        if (0.0 > t) t = 0.0;
        else if (t > 1.0) t = 1.0;
        Vec4 c = LerpV(Red(), White(), (float)t);
        WSI s(owner->c_17c.Decode());
        owner->Dispatch(1, &s, &c, 1, g_negOne);
    } else {
        if (a1->Check()) goto tail;
        {
            Hnd* h = a2->Cur();
            P* p = 0;
            Q* q = 0;
            if (h) {
                p = h->Get();
                if (p) q = p->z.Get();
            }
            if (a2->b2d8) {
                if (a2->b924) {
                    d0 = -(c8 + c0);
                    s138 = -(s130 + s128);
                    WS s(owner->c_16c.Decode());
                    owner->Dispatch(1, &s, &v_250, 1, g_negOne);
                } else {
                    d0 = -(c8 + c0);
                    s138 = -(s130 + s128);
                    WS s(owner->c_170.Decode());
                    owner->Dispatch(1, &s, &v_250, 1, g_negOne);
                }
            } else {
                double now = g_clock->now;
                double stamp = s138; double dur = s130; double start = s128; double tn = now - stamp;
                if (tn < start + dur) {
                    d0 = -(c8 + c0);
                    double e = g_clock->now - stamp;
                    Vec4 v = v_140;
                    if (e > start && dur != 0.0) {
                        float f = (float)((e - start) / dur);
                        v.w = Lerp(v.w, 0.0f, f);
                    }
                    WS s(owner->c_168.Decode());
                    owner->Dispatch(1, &s, &v, 1, g_negOne);
                    goto tail;
                }
                stamp = d0; dur = c8; start = c0; tn = now - stamp;
                if (tn < start + dur) {
                    double e = g_clock->now - stamp;
                    Vec4 v = v_b0;
                    if (e > start && dur != 0.0) {
                        float f = (float)((e - start) / dur);
                        v.w = Lerp(v.w, 0.0f, f);
                    }
                    WS s(owner->c_f4.Decode());
                    owner->Dispatch(1, &s, &v, 1, g_negOne);
                    goto tail;
                }
                if (!p) goto tail;
                if (p->State() == 0 && p->Flag() && !p->Is78() && !a2->NotMode7()) {
                    WS s(owner->c_e8.Decode());
                    owner->Notify(1, &s, &v_100, &v_110, f_120, 1, g_negOne);
                } else {
                    if (p->Value() > q->limit) goto tail;
                    if (!p->Flag()) goto tail;
                    if (p->Is78()) goto tail;
                    if (a2->NotMode7()) goto tail;
                    WS s(owner->c_e4.Decode());
                    owner->Notify(1, &s, &v_e0, &v_f0, f_d8, 1, g_negOne);
                }
            }
        }
    }
tail:
    if (!a1->Check()) return;
    if (!a2) return;
    {
        Ent* e = a2->tbl.GetEntryIfValid();
        if (e) {
            ObjVec v;
            v.push_back(Obj());
            v.first->Set(e->name);
            WS out = Text_ExpandTimeTokens(WS(owner->c_160.Decode()), v, 0);
            Vec2 pos;
            owner->Wrap(&p28c, i294, i298, &pos);
            owner->Fmt(i29c, &pos, &out, &v_2a0, i288, 1.0f);
        }
    }
    if (owner->c_164.Decode()) {
        Vec2 pos;
        owner->Wrap(&p2c4, i2cc, i2d0, &pos);
        WS s(owner->c_164.Decode());
        owner->Fmt(i2d4, &pos, &s, &v_2b0, i2c0, 1.0f);
    }
}
}
