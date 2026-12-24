// STATUS: MATCH
// DOES: [AI] Creates the AI of a character with its standard settings.
// NAME: sr::srAI::srAI
struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
};
struct IdentifierBase {
    virtual void v0();
    bool valid;
    char pad[0x48 - 5];
    IdentifierBase() : valid(false) {}
};
struct PlayerIdentifier : Pair, IdentifierBase {
    virtual void v0();
};
struct Resource { virtual ~Resource(); };
struct RenderObject {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual ~RenderObject();
};
namespace gaia {
struct MoverAI {
    MoverAI(int);                                  // 0x5c4240
    virtual ~MoverAI();                            // 0x5c46a0
    char pad4[0x88-4];
    RenderObject* render;
    char pad8c[0x180-0x8c];
    Resource* part180;
    Resource* part184;
    char pad188[0x1d8-0x188];
    Resource* body;
    char pad1dc[0x290-0x1dc];
    void Subscribe(int, int);                      // 0x4f0fc0
};
}
struct Vector {
    int alloc;
    void* first;
    void* end;
    void* limit;
    Vector() : first(0), end(0), limit(0) {}
    ~Vector();                                     // 0x51c7a0
};
struct String {
    char* s;
    String() : s(0) {}
    ~String();                                     // 0x40114f
};
struct List {
    int al;
    void* head;
    int size;
    int mark;
    void* Buynode();                               // 0x46c750
    List() { head = Buynode(); size = 0; mark = -1; }
    ~List();                                       // 0x4eaaa0
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
extern const float g_maxFloat, g_zero;
inline const Vec3& MaxVector() { static Vec3 v(g_maxFloat, g_maxFloat, g_maxFloat); return v; }
inline const Vec3& ZeroVector() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
struct Hnd { int v; Hnd() : v(0) {} };
struct Range {
    float low, high;
    Range() : low(0), high(0) {}
};
struct Params {
    float x, y, z, w, last;
    bool active;
    float interval;
    Params() : x(0), y(0), z(1), w(0), last(-999999.0f), active(false) {}
};
extern int g_context;                               // 0x19541bc

namespace sr {
struct srAI : gaia::MoverAI {
    PlayerIdentifier id;                            // 0x290
    int i2e0;
    bool b2e4, b2e5, b2e6, b2e7;
    char pad2e8[0x10];
    int i2f8, i2fc, i300, i304;
    double d308;
    int i310, i314;
    double d318;
    int i320, i324, i328;
    double d330, d338;
    int i340;
    Vector v344;
    int pad354, i358, i35c;
    bool b360;
    Range r364, r36c, r374;
    double d380, d388;
    Range r390, r398;
    float f3a0;
    char pad3a4[12];
    Params p3b0, p3cc;
    Vector v3e8;
    bool b3f8;
    Vector v3fc;
    int pad40c, i410, i414, i418, i41c;
    double d420;
    Vector v428;
    String str;
    int pad43c;
    struct Links {
        int a, b, c, d;
        Links() : a(0), b(0), c(0), d(0) {}
    } links;
    Hnd i450;
    Vec3 v454;
    float f460;
    Vec3 v464, v470, v47c;
    float f488;
    bool b48c;
    int i490;
    List list;
    Hnd i4a4;
    void vf85();                                    // 0x771100
    void vf7F();                                    // 0x771160
    void vf80();                                    // 0x7711f0
    void vf4C();                                    // 0x771280
    srAI(int);
    virtual ~srAI();
};

// FUNCTION: 00778be0
srAI::srAI(int arg)
    : gaia::MoverAI(arg), i2e0(0), i2f8(0), i2fc(0), i300(0), i310(0), i320(0),
      i358(0), i35c(0), i410(0), i414(0), i418(0), i41c(0),
      i490(0)
{
    delete body;
    delete part180;
    delete render;
    delete part184;
    vf85();
    vf7F();
    vf80();
    vf4C();
    b2e7 = false;
    b48c = false;
    r364.low = 0.0f;
    r364.high = 1.0f;
    i340 = 0;
    v470.x = 1.0f;
    v470.y = 1.0f;
    v470.z = 1.0f;
    d338 = 0.0;
    d330 = 0.0;
    d420 = 0.0;
    i304 = -1;
    p3b0.x = 1; p3b0.y = 1; p3b0.z = 0; p3b0.w = 1; p3b0.interval = 5;
    d308 = -10.0;
    p3cc.x = 1; p3cc.y = 1; p3cc.z = 0; p3cc.w = 1; p3cc.interval = 5;
    i314 = 0;
    r390.low = 2; r390.high = 5;
    r398.low = 4; r398.high = 25;
    d380 = 0.0;
    d388 = 0.0;
    r36c.low = 2; r36c.high = 5;
    r374.low = 2; r374.high = 5;
    d318 = 0.0;
    f488 = 15;
    v47c.x = 5; v47c.y = 0; v47c.z = 0;
    i324 = 0;
    f3a0 = 1;
    b2e4 = false;
    b2e5 = false;
    b2e6 = true;
    b360 = false;
    v454 = MaxVector();
    b3f8 = false;
    f460 = 0;
    i328 = 6;
    v464 = ZeroVector();
    Subscribe(0x17, g_context);
    Subscribe(0x18, g_context);
}
}
