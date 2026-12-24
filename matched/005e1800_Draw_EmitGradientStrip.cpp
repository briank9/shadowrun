// STATUS: MATCH
// DOES: [Debug] Makes the yellow to green lines that show a jump of the second kind on the AI map.
// NAME: AIMapDebug_DrawSecondJump
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& other) {
        x = other.x; y = other.y; z = other.z;
        return *this;
    }
};
struct Vertex { Vec3 pos; unsigned color; };
struct Vertices { void push_back(const Vertex&); };
struct Entry { char pad[0x40]; float height; char pad2[0x18]; };
struct Table { Entry* entries; };
struct World { char pad[0x3c0]; Table* table; };
extern World* g_world;
struct Node { char pad[0x14]; Vec3 pos; };
struct Points { Vec3* data; int count; };

struct DebugDraw {
    int pad, mode;
    void EmitGradientStrip(const Node*, const Node*, const Points*, Vertices*);
};

// FUNCTION: 005e1800
void DebugDraw::EmitGradientStrip(const Node* from, const Node* to, const Points* points, Vertices* out) {
    Entry* table = g_world->table->entries;
    int m = mode;
    float height = table[(m == 1 || m == 4 || m == 3) ? 1 : 0].height;
    Vertex v;
    v.color = 0xff9acd32;
    v.pos = from->pos;
    v.pos.y += height;
    out->push_back(v);
    for (int i = 0; i < points->count; ++i) {
        const Vec3* __restrict point = &points->data[i];
        v.pos = *point;
        float t = (float)i / points->count;
        v.pos.y += 0.5f * t;
        out->push_back(v);
        unsigned r = (signed char)154 - (unsigned)(100.0 * t);
        unsigned g = (signed char)205 - (unsigned)(140.0 * t);
        unsigned b = 50 - (unsigned)(30.0 * t);
        v.color = ((((0xffffff00u | r) << 8) | (g & 255)) << 8) | (b & 255);
        out->push_back(v);
    }
    v.pos = to->pos;
    v.pos.y += height;
    out->push_back(v);
}
