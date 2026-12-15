// STATUS: 58.5% 4153 vs 4161 bytes (4152 listed). Register choices and repeated map lookups diverge in the sweep loops.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap; // 0x11e86d8
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
};
struct Vertex { Vec3 pos; unsigned color; };
template<> inline void std::allocator<Vertex>::deallocate(Vertex* p, size_t) { Mem_FreeOrRelease(p, g_heap); }
typedef std::vector<Vertex> Vertices;
struct VertexOut {
    __declspec(noinline) void Push(const Vertex& v) { ((Vertices*)this)->push_back(v); } // 0x5d5d00
};
struct Path {
    Vec3* points;
    int count;
    Path() : points(0), count(0) {}
    ~Path() { if (points) Mem_FreeOrRelease(points, g_heap); }
};
inline int Layer(unsigned type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
struct Cell {
    unsigned type;
    int row, column, tile, slot;
    Vec3 pos;
    Cell(); // 0x5e6e40
};
void Obj_DecodePackedFields(unsigned, Cell*); // 0x5e8da0
struct LayerConfig {
    float height;
    char pad[0x34];
    float sweep[2], extent, contact[2], tolerance;
    char pad50[4];
    float step[2];
};
struct Label;
struct Grid {
    int unit, type;
    float height, width;
    char pad10[0x20];
    Label* labels;
    float Width() const { return width; }
    char pad34[0xc];
    bool SearchNeighborHits(Cell*, Cell*, float, Path*); // 0x5e57d0
    void BuildSweepPoints(Cell*, Cell*, Path*, Vertices*); // 0x5e1160
    bool SweepSegment(Cell*, Cell*, float*, float*, float, Path*, Vec3*, Vec3*); // 0x5e2d30
    void RenderPathGradient(Cell*, Cell*, Path*, Vertices*, Vec3*, Vec3*); // 0x5e12b0
    bool ComputeTimeToContact(Cell*, Cell*, float*, float*, Path*); // 0x5df1b0
    void EmitGradientStrip(Cell*, Cell*, Path*, Vertices*); // 0x5e1800
    bool StepAlongPath(Cell*, Cell*, float*, float*, Vec3*, Vec3*); // 0x5e3f10
};
struct GridList { Grid* data; int size; };
struct Map {
    char pad[0x30];
    GridList grids[2];
    LayerConfig layers[2];
};
struct World { char pad[0x3c0]; Map** maps; };
extern World* g_world; // 0x1279d80
inline Map* CurrentMap() { return *g_world->maps; }
inline LayerConfig& Config(const Cell& c) {
    Map* map = CurrentMap();
    return map->layers[Layer(c.type)];
}

struct Segment {
    int pad[2];
    std::vector<unsigned> ids;
    void DrawPathSegments(Grid*, Vertices*, Cell*); // 0x5eced0
};
struct Label {
    unsigned id, cell;
    Segment paths[10];
    unsigned adjacent[3], sweeps[6], contacts[10], steps[6];
    bool inactive;
    void UI_DrawLabelBox(Grid*, Vertices*, const unsigned*);
};
inline Label* Lookup(unsigned key) {
    unsigned type = key >> 29;
    unsigned index = (key >> 25) & 15;
    unsigned node = key & 0x1ffffff;
    Grid* grids = CurrentMap()->grids[Layer(type)].data;
    return &grids[index].labels[node];
}
inline void Decode(unsigned key, Cell* c) {
    Label* label = Lookup(key);
    Obj_DecodePackedFields(label->cell, c);
}

// FUNCTION: 005ed0f0
void Label::UI_DrawLabelBox(Grid* grid, Vertices* out, const unsigned* flags) {
    Cell start;
    Obj_DecodePackedFields(cell, &start);
    float h = Config(start).height;
    Vertex v;
    v.color = 0xfffa7d00;
    if (inactive) v.color = 0xff0a0a0a;
    v.pos.y = start.pos.y + h;
    v.pos.x = start.pos.x - grid->Width() * 0.5f;
    v.pos.z = start.pos.z - grid->Width() * 0.5f;
    ((VertexOut*)out)->Push(v);
    v.pos.x += grid->Width();
    ((VertexOut*)out)->Push(v);
    ((VertexOut*)out)->Push(v);
    v.pos.z += grid->Width();
    ((VertexOut*)out)->Push(v);
    ((VertexOut*)out)->Push(v);
    v.pos.x -= grid->Width();
    ((VertexOut*)out)->Push(v);
    ((VertexOut*)out)->Push(v);
    v.pos.z -= grid->Width();
    ((VertexOut*)out)->Push(v);

    for (int i = 0; i < 10; ++i) {
        if (paths[i].ids.size())
            paths[i].DrawPathSegments(grid, out, &start);
    }
    for (int j = 0; j < 3; ++j) {
        if (adjacent[j] == -1) continue;
        Cell end;
        Decode(adjacent[j], &end);
        v.color = 0xff647de1;
        v.pos = start.pos;
        v.pos.y += h;
        out->push_back(v);
        v.pos = end.pos;
        v.pos.y += h * 1.5;
        out->push_back(v);
        v.pos.x = end.pos.x - grid->Width() * 0.5f;
        v.pos.y = end.pos.y + h;
        v.pos.z = end.pos.z - grid->Width() * 0.5f;
        out->push_back(v);
        v.pos.x += grid->Width();
        out->push_back(v);
        out->push_back(v);
        v.pos.z += grid->Width();
        out->push_back(v);
        out->push_back(v);
        v.pos.x -= grid->Width();
        out->push_back(v);
        out->push_back(v);
        v.pos.z -= grid->Width();
        out->push_back(v);
    }
    if (*flags & 1) {
        for (int i = 0; i < 6; ++i) {
            if (sweeps[i] == -1) continue;
            Cell end;
            Decode(sweeps[i], &end);
            Vec3 a, b;
            Path path;
            if (grid->SearchNeighborHits(&start, &end, 9999.0f, &path))
                grid->BuildSweepPoints(&start, &end, &path, out);
            else {
                if (grid->SweepSegment(&start, &end, Config(start).sweep, &Config(start).extent,
                                       9999.0f, &path, &a, &b))
                    grid->RenderPathGradient(&start, &end, &path, out, &a, &b);
            }
        }
    }
    if ((*flags >> 1) & 1) {
        for (int i = 0; i < 10; ++i) {
            if (contacts[i] == -1) continue;
            Cell end;
            Decode(contacts[i], &end);
            Path path;
            if (grid->ComputeTimeToContact(&start, &end, Config(start).contact, &Config(start).tolerance, &path))
                grid->EmitGradientStrip(&start, &end, &path, out);
        }
    }
    if ((*flags >> 2) & 1) {
        for (int i = 0; i < 6; ++i) {
            if (steps[i] == -1) continue;
            Cell end;
            Decode(steps[i], &end);
            Vec3 a, b;
            if (grid->StepAlongPath(&start, &end, Config(start).step, &Config(start).extent, &a, &b)) {
                v.color = 0xffff8c00;
                v.pos = start.pos;
                v.pos.y += h;
                out->push_back(v);
                v.pos = a;
                v.pos.y += h * 1.5;
                out->push_back(v);
                v.pos = a;
                v.pos.y += h * 1.5;
                v.color = 0xffff0000;
                out->push_back(v);
                v.pos = b;
                v.pos.y += h * 1.5;
                out->push_back(v);
                v.pos = b;
                v.pos.y += h * 1.5;
                v.color = 0xffffd200;
                out->push_back(v);
                v.pos = end.pos;
                v.pos.y += h * 1.5;
                out->push_back(v);
            }
        }
    }
}
