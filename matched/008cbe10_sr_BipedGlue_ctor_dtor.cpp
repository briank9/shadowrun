// STATUS: MATCH
// DOES: [Physics] Creates the physics body of a character.
// NAME: sr::BipedGlue::BipedGlue
struct Base { int pad_4[7]; char f20; char pad_21[0xb0 - 0x21]; Base(int x); virtual ~Base(); };
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern const float g_zeroF;  // 0xf1b18c (0.0f)
inline const Vec3& Zero() { static Vec3 v(g_zeroF, g_zeroF, g_zeroF); return v; }
struct Box { Vec3 a, b; Box() {} Box(const Vec3& p, const Vec3& q) { b = q; a = p; } Box& operator=(const Box& o) { a = o.a; b = o.b; return *this; } };
struct Node;
struct List {
    int al;
    Node* head;
    int size;
    Node* Buynode();
    List() { head = Buynode(); size = 0; }
    ~List();
};
namespace sr {
struct BipedGlue : Base {
    int fb0;
    int fb4;
    Box vb8;
    int fd0[3];
    int fdc;
    int fe0;
    int fe4;
    List list;      // 0xe8
    int ff4;
    float ff8;
    float ffc;
    float f100;
    float f104;
    float f108;
    BipedGlue(int x);
};

// FUNCTION: 008cbe10
BipedGlue::BipedGlue(int x) : Base(x) {
    f20 = 0;
    fe0 = 0;
    fe4 = 0;
    fb4 = 0;
    vb8 = Box(Zero(), Zero());
    fb0 = 0;
    fd0[0] = 0;
    fd0[1] = 0;
    fd0[2] = 0;
    fdc = -1;
    ff4 = 0;
    ff8 = 0.0f;
    f100 = 0.0f;
    f104 = 1.0f;
    f108 = 0.0f;
    ffc = 0.0f;
}
}
