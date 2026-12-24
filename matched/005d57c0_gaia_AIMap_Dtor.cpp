// STATUS: MATCH
// DOES: [AI] Destroys a path search of an AI character.
// NAME: gaia::AIMap::PathFinder::~PathFinder
struct _RTL_CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION*);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;

struct VecE { int d[0x3c / 4]; ~VecE(); };          // 0x599460 (0x78, 0x12c)
struct GridPath { int d[0x1b0 / 4]; ~GridPath(); };  // 0x607780
struct NodePath { int d[0x1e8 / 4]; ~NodePath(); };  // 0x5d5300
struct FlyPath { int d[0x1b4 / 4]; ~FlyPath(); };    // 0x6069a0

struct Buf {
    void* p; int a; int b;
    ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); p = 0; a = 0; b = 0; }
};

namespace gaia {
struct AIMap {
    int pad_0[0x78 / 4];
    VecE m_v1;
    int pad_b4[(0x12c - 0xb4) / 4];
    VecE m_v2;
    GridPath m_g1;
    NodePath m_n1;
    NodePath m_n2;
    GridPath m_g2;
    FlyPath m_fly;
    Buf m_buf;
    int pad_a58[(0xa80 - 0xa58) / 4];
    _RTL_CRITICAL_SECTION m_cs1;
    _RTL_CRITICAL_SECTION m_cs2;
    ~AIMap();
};

// FUNCTION: 005d57c0
AIMap::~AIMap()
{
    DeleteCriticalSection(&m_cs2);
    DeleteCriticalSection(&m_cs1);
}
}
