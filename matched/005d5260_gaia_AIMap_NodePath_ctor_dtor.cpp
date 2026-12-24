// STATUS: MATCH
// DOES: [AI] Creates a path search over the nodes of the AI map.
// NAME: gaia::AIMap::NodePath::NodePath
extern void* AIMap_NodePath_vftable;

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
    NodeVec() : first(0), last(0), end(0), f(0.0f) {}
    ~NodeVec();                     // 0x5d4f90
};

struct Path {
    Path();                         // 0x6015e0
    ~Path();                        // 0x5d5250
    char d[0xb4];
};

struct Bounds {
    Bounds();                       // 0x5e6e40 (ResetMinMax)
    float v[8];
};

struct AIMap_NodePath : AIUtil_AStar {
    NodeVec nodes;  // 0xe0
    Path path;      // 0xf4
    Bounds b1;      // 0x1a8
    Bounds b2;      // 0x1c8
    AIMap_NodePath();
};

// FUNCTION: 005d5260
AIMap_NodePath::AIMap_NodePath()
{
}
}
