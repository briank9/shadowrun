// STATUS: MATCH
// DOES: [Effects] Creates an empty record for a place in the level where an effect plays.
// NAME: Adept::EmitterPlacement::EmitterPlacement
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Hd { int a, b; };
extern Hd g_1277b08;
struct HdM {
    int a, b;
    HdM() : a(0), b(0) {}
    void operator=(const Hd& o) { a = o.a; b = o.b; }
};

struct Base {
    virtual ~Base();
    int f4;
    int f8;
    Base(int x);   // 0x46e410
};

namespace sr {
struct EmitterPlacement : Base {
    void* fc;      // +0xc
    Vec3 v10;      // +0x10
    Vec3 v1c;      // +0x1c
    float f28;     // +0x28
    float f2c;     // +0x2c
    HdM h30;       // +0x30
    char f38;
    bool f39;      // +0x39
    EmitterPlacement(int x);
    virtual ~EmitterPlacement();
};
}

// FUNCTION: 007f6bf0
sr::EmitterPlacement::EmitterPlacement(int x) : Base(x), fc(0) {
    f28 = 0.0f;
    f2c = 0.0f;
    h30 = g_1277b08;
    v10 = ZeroA();
    v1c = ZeroB();
    f39 = false;
}
