// STATUS: 42.6% static Vec3 copies: original reuses the 2nd guard's xmm0-2 for both members (ours keeps a copy in xmm4-6), const load placement
struct Base { int pad_4[7]; char f20; char pad_21[0xb0 - 0x21]; Base(int x); virtual ~Base(); };
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(2.0f, 2.0f, 2.0f); return v; }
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
    Vec3 vb8;
    Vec3 vc4;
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
    __forceinline void SetBoth(Vec3 a, Vec3 b) { vb8 = a; vc4 = b; }
    BipedGlue(int x);
};

// FUNCTION: 008cbe10
BipedGlue::BipedGlue(int x) : Base(x) {
    f20 = 0;
    fe0 = 0;
    fe4 = 0;
    fb4 = 0;
    Vec3 a = Zero();
    Vec3 b = Zero();
    vb8 = a;
    vc4 = b;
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
