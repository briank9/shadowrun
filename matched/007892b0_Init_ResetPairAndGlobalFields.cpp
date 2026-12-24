// STATUS: MATCH
// DOES: [HUD] Creates an empty HUD picture.
// NAME: HUDPicture_Construct
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
};

extern const float g_zero;                       // 0xf1b18c
inline const V2& ZeroV2() { static V2 v(g_zero, g_zero); return v; }

struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_pair;                              // 0x1277b08

struct Obj {
    int f0;                                      // +0
    int f4;
    Pair p;                                      // +8
    V2 v[4];                                     // +0x10
    bool b30;                                    // +0x30
    Obj();
};

// FUNCTION: 007892b0
Obj::Obj() : f0(0), b30(false)
{
    p = g_pair;
    v[0] = ZeroV2();
    v[1] = ZeroV2();
    v[2] = ZeroV2();
    v[3] = ZeroV2();
}
