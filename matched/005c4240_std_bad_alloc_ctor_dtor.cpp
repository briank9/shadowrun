// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the AI of a character with its senses, its mood and its movement.
// NAME: gaia::MoverAI::MoverAI
// gaia::MoverAI constructor
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);   // 0x4665d0
extern void* DAT_011e86d8;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};
struct Text {
    char* p;
    Text() : p(0) {}
    ~Text();                  // 0x40114f
};
struct Vec {
    int alloc;
    void* begin;
    void* end;
    void* capacity;
    Vec() : begin(0), end(0), capacity(0) {}
    ~Vec();                   // 0x5c2340
};
struct Vec2 {
    int alloc;
    void* begin;
    void* end;
    void* capacity;
    Vec2() : begin(0), end(0), capacity(0) {}
    ~Vec2();                  // 0x5b6fc0
};
struct Node;
struct List {
    int alloc;
    Node* head;
    unsigned size;
    int index;
    Node* BuyNode();          // 0x46c750
    List() : head(BuyNode()), size(0), index(-1) {}
    ~List();                  // 0x5bda90
};

namespace gaia { struct MoverAI; }
struct Mover {
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Mover(gaia::MoverAI* owner);   // 0x5f0830
    int d[0x80 / 4];
};
void* Gaia_CreateAreaOfOperation(int n);   // 0x5a1320
extern void* g_tapTarget;                  // 0x1279d84

namespace gaia {
struct AI {
    char pad_4[0x38 - 4];
    bool f38;
    char pad_39[0x178 - 0x39];
    AI(int a);                // 0x5cb8f0
    virtual ~AI();
};

struct MoverAI : AI {
    int f178;
    int f17c;
    void* stimulus;
    int f184;
    void* area[3];
    int f194;
    int f198;
    bool f19c;
    char pad_19d[0x1c0 - 0x19d];
    Vec3 v1c0;
    bool f1cc;
    bool f1cd;
    Mover* mover;
    Text t1d4;
    int f1d8;
    float f1dc;
    float f1e0;
    float f1e4;
    float f1e8;
    float f1ec;
    float f1f0[10];
    Vec3 v218;
    float f224;
    Vec v228;
    Vec v238;
    Vec v248;
    double d258;
    Vec2 v260;
    Text t270;
    List l274;
    int f284;
    MoverAI(int a);
    virtual ~MoverAI();
    void vf7E();              // 0x5bf0c0
    void vf7F();              // 0x5bf150
    void vf80();              // 0x5bf1e0
    void Register(int id, void* target);   // 0x4f0fc0
};

// FUNCTION: 005c4240
MoverAI::MoverAI(int a) : AI(a), f178(0), f17c(0), f284(0)
{
    vf7E();
    vf7F();
    vf80();
    area[0] = Gaia_CreateAreaOfOperation(4);
    area[1] = Gaia_CreateAreaOfOperation(4);
    area[2] = Gaia_CreateAreaOfOperation(4);
    f198 = -1;
    f1cc = true;
    f38 = false;
    v1c0 = Vec3::Max();
    Mover* m = new Mover(this);
    d258 = 0.0;
    f1dc = 500.0f;
    { Mover*& q = mover; q = m; }
    f1e0 = 1.5707964f;
    f1e4 = 1.5707964f;
    for (int i = 0; i < 10; i++) f1f0[i] = 1.0f;
    f1e8 = 1.0f;
    v218 = Vec3::Max();
    f224 = 0.0f;
    f19c = false;
    f1cd = false;
    f1ec = 0.0f;
    Register(9, g_tapTarget);
    Register(0xf, g_tapTarget);
    Register(0x14, g_tapTarget);
    Register(0x1a, g_tapTarget);
}
}
