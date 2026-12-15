// STATUS: 24.9% Path display loop. Register allocation and placement of the cleanup exits differ.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x11e86d8
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Vertex { Vec3 pos; unsigned color; };
struct Vertices { void push_back(const Vertex&); };    // 0x5d5d00
struct Node {
    int type, row, index, tile, dir;
    Vec3 pos;
    unsigned flags;
    bool Bit(int n) const { return (flags >> n) & 1; }
};
struct Points {
    Vec3* data;
    int count;
    Points() : data(0), count(0) {}
    ~Points() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct Range { float min, max; };
struct Map {
    char pad[0x40];
    bool ComputeContact(Node*, Node*, float*, Range*, Points*);  // 0x5df1b0
    void EmitStrip(Node*, Node*, Points*, Vertices*);             // 0x5e1800
    bool Search(Node*, Node*, float, Points*);                   // 0x5e57d0
    void BuildSweep(Node*, Node*, Points*, Vertices*);            // 0x5e1160
    bool Sweep(Node*, Node*, Range*, float*, float, Points*, Vec3*, Vec3*);  // 0x5e2d30
    void RenderGradient(Node*, Node*, Points*, Vertices*, Vec3*, Vec3*);     // 0x5e12b0
};
struct Layer { Map* maps; int count; };
struct State {
    char pad0[0x38];
    Range r38;
    float r40, r44;
    char pad48[4];
    Range r4c;
    char pad54[8];
};
struct Grid {
    char pad0[0x30];
    Layer layers[2];
    State states[2];
    int Select(int t) { return (t == 1 || t == 4 || t == 3) ? 1 : 0; }
    // The contact branch inlines both lookups. The sweep branch calls them.
    Map* At(int row, int type) { return &layers[Select(type)].maps[row]; }
    State* StateFor(int type) { return &states[Select(type)]; }
    Map* GetRow(int row, int type);   // 0x595210
    State* GetState(int type);        // 0x5be950
};
struct World {
    char pad0[0x3c0];
    Grid** grid;
    Grid* GetGrid() { return *grid; }
};
extern World* g_world;   // 0x1279d80
struct Path {
    std::vector<Node> nodes;
    float length;
    void Draw(Vertices* out, unsigned start);
};

// FUNCTION: 005e98a0
void Path::Draw(Vertices* out, unsigned start)
{
    // Model the reload of the path pointer in the fallback vertex block.
    Path* volatile owner = this;
    unsigned n = nodes.size();
    if (!n) return;
    int type = nodes[0].type;
    for (unsigned i = start; i < n - 1; ++i) {
        unsigned color = 0xffff0000;
        if (nodes[i+1].Bit(1) && nodes[i+1].Bit(2)) {
            color = 0xffc71585;
        } else if (nodes[i+1].Bit(1)) {
            color = 0xffcd5c5c;
            Points points;
            int row = nodes[i].row;
            // The map and r4c share a grid read, but r44 uses a fresh one.
            Grid* volatile* grids = g_world->grid;
            Grid* grid = *grids;
            Map* map = grid->At(row, type);
            if (map->ComputeContact(&nodes[i], &nodes[i+1],
                                    &(*grids)->StateFor(type)->r44,
                                    &grid->StateFor(type)->r4c, &points)) {
                map->EmitStrip(&nodes[i], &nodes[i+1], &points, out);
                continue;
            }
        } else if (nodes[i+1].Bit(0) && nodes[i+1].Bit(2)) {
            color = 0xff8a2be2;
        } else if (nodes[i+1].Bit(2)) {
            color = 0xffda70d6;
        } else if (nodes[i+1].Bit(0)) {
            color = 0xffffa500;
            Points points;
            Map* map = g_world->GetGrid()->GetRow(nodes[i].row, type);
            if (map->Search(&nodes[i], &nodes[i+1], 9999.0f, &points)) {
                map->BuildSweep(&nodes[i], &nodes[i+1], &points, out);
                continue;
            }
            Vec3 a, b;
            Grid** grids = g_world->grid;
            Grid* grid = *grids;
            if (map->Sweep(&nodes[i], &nodes[i+1],
                           &(*grids)->GetState(type)->r38,
                           &grid->GetState(type)->r40,
                           9999.0f, &points, &a, &b)) {
                map->RenderGradient(&nodes[i], &nodes[i+1], &points, out, &a, &b);
                continue;
            }
        }
        // No strip was built. Draw a raised line between the two nodes.
        Path* obj = owner;
        Vertex a, b;
        a.pos = Vec3(obj->nodes[i].pos.x, obj->nodes[i].pos.y + 0.3f, obj->nodes[i].pos.z);
        b.pos = Vec3(obj->nodes[i+1].pos.x, obj->nodes[i+1].pos.y + 0.3f, obj->nodes[i+1].pos.z);
        a.color = color;
        b.color = color;
        out->push_back(a);
        out->push_back(b);
    }
}
