// STATUS: MATCH
// DOES: [AI] Destroys the path search over the ground.
// NAME: gaia::AIMap::GridPath::~GridPath
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace gaia {
struct AIUtil_AStar {
    AIUtil_AStar();                 // 0x603d90
    virtual ~AIUtil_AStar();        // 0x603a50
    char pad_4[0xdc];
};

struct NodeVec {
    char al;
    void* first;
    void* last;
    void* end;
    float f;
    ~NodeVec() {
        if (first) Mem_FreeOrRelease(first, g_heap);
        first = 0; last = 0; end = 0;
    }
};

struct PathInner {
    ~PathInner();                   // 0x599460
    char d[0x3c];
};

struct Path {
    char d0[0x78];
    PathInner inner;
};

struct Bounds {
    float v[8];
};

struct AIMap_NodePath : AIUtil_AStar {
    NodeVec nodes;  // 0xe0
    Path path;      // 0xf4
    Bounds b1;      // 0x1a8
    Bounds b2;      // 0x1c8
    virtual ~AIMap_NodePath();
};

// FUNCTION: 00607780
AIMap_NodePath::~AIMap_NodePath()
{
}
}
