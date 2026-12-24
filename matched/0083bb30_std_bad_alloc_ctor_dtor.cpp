// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the bot behaviour "look into something it noticed" with its standard values.
// NAME: sr::State_Investigate::State_Investigate
#include <new>
#include <float.h>

extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap);
struct Workspace {
    char data[0x560];
    Workspace();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};
struct Member {
    char data[0x30];
    Member();
    ~Member();
};
extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float f) : x(f), y(f), z(f) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static const Vec3& Invalid() { static Vec3 v(FLT_MAX); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
};

namespace gaia {
struct State {
    State(int);
    virtual ~State();
    char pad4[0x24 - 4];
    int field24;
    int field28;
    float field2c;
    int field30;
    int field34;
    char pad38[8];
};
}
namespace sr {
struct State_Investigate : gaia::State {
    bool flag40, flag41;
    char pad42[0x68 - 0x42];
    Vec3 origin;
    Member member;
    bool flaga4;
    Vec3 target;
    bool flagb4;
    Workspace* workspace;
    char padbc[0xc8 - 0xbc];
    float fc8, fcc, fd0, fd4, fd8, fdc;
    float fe0, fe4, fe8, fec, ff0, ff4, ff8, ffc;
    float f100, f104, f108, f10c, f110;
    bool flag114;
    State_Investigate(int);
};

// FUNCTION: 0083bb30
State_Investigate::State_Investigate(int id) : gaia::State(id)
{
    field24 = 2;
    field34 = 1;
    field2c = 1000.0f;
    flag40 = false;
    flag41 = false;
    flaga4 = false;
    fc8 = 3.0f;
    fcc = 3.0f;
    fd0 = 3.0f;
    fd4 = 3.0f;
    fd8 = 3.0f;
    fdc = 3.0f;
    fe0 = 30.0f;
    fe4 = 3.0f;
    fec = 30.0f;
    ff0 = 3.0f;
    ffc = 30.0f;
    f100 = 3.0f;
    f108 = 10.0f;
    f10c = 10.0f;
    f110 = 10.0f;
    fe8 = 0.3f;
    ff4 = 1.0f;
    ff8 = 0.3f;
    f104 = 0.3f;
    flagb4 = false;
    target = Vec3::Invalid();
    flag114 = false;
    origin = Vec3::Zero();
    workspace = new Workspace;
}
}
