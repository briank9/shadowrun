// STATUS: MATCH
// DOES: [Player] Creates a human player with its starting values.
// NAME: sr::humanPlayer::humanPlayer
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& Origin() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
struct __declspec(align(16)) Mat34 {
  Vec3 r0, r1, r2, t;
  void SetIdentity() {
    __declspec(align(16)) float z = g_zero;
    float o = g_one;
    r0 = Vec3(o, z, z);
    r1 = Vec3(z, o, z);
    r2 = Vec3(z, z, o);
    t = Vec3(z, z, z);
  }
};
struct Z { int v; Z() : v(0) {} };

struct List {
    int allocator;
    void* head;
    int size;
    int mark;
    void* BuyNode();                             // 0x46c750
    List() { head = BuyNode(); size = 0; mark = -1; }
    ~List();
};

namespace sr {
struct srPlayer {
    char pad4[0x2e0 - 4];
    int f2e0;
    unsigned animation;
    char pad2e8[0x548 - 0x2e8];
    srPlayer(int);                                // 0x784f30
    virtual ~srPlayer();
};

struct humanPlayer : srPlayer {
    bool b548;
    int f54c;
    Z f550;
    bool b554, b555, b556;
    float duration;
    int count;
    float elapsed;
    unsigned data564[20];
    unsigned data5b4[50];
    volatile bool b67c;
    bool b67d;
    double time;
    float f688;
    int pad68c;
    Z handle;
    List list;
    bool b6a4;
    float f6a8, f6ac;
    bool b6b0, b6b1;
    Mat34 matrix;                                 // +0x6c0
    Vec3 vectors[12];                             // +0x6f0
    bool b780;
    float absmax[4];

    humanPlayer(int);
    virtual ~humanPlayer();
};

// FUNCTION: 007c8f20
humanPlayer::humanPlayer(int arg) : srPlayer(arg)
{
    b554 = false;
    b555 = false;
    f54c = 0;
    b556 = false;
    b6a4 = false;
    f6a8 = 0.0f;
    f6ac = 0.0f;
    b6b0 = false;
    b6b1 = false;
    matrix.SetIdentity();
    vectors[0] = Zero();
    vectors[1] = Origin();
    vectors[2] = Zero();
    vectors[3] = Zero();
    vectors[4] = Zero();
    vectors[5] = Zero();
    vectors[6] = Zero();
    vectors[7] = Origin();
    vectors[8] = Zero();
    vectors[9] = Zero();
    vectors[10] = Zero();
    vectors[11] = Zero();
    absmax[0] = 0.0f;
    absmax[1] = 0.0f;
    absmax[2] = 0.0f;
    absmax[3] = 0.0f;
    duration = 0.0f;
    elapsed = 0.0f;
    b780 = false;
    count = 0;
    f2e0 = 0;
    animation = 0;
    b67c = false;
    b67d = false;
    time = 0.0;
    f688 = 0.0f;
    for (int i = 0; i < 20; ++i) data564[i] = 0;
    for (int j = 0; j < 50; ++j) data5b4[j] = 0;
    f54c = 0;
    b548 = false;
}
}
