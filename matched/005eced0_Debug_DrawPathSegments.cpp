// STATUS: MATCH
// DOES: [Debug] Draws a link between AI map nodes.
// NAME: gaia::AIMap::NodeLink::DrawDebug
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
struct Node { int mode; char pad4[0x10]; Vec3 pos; };
struct Bounds {
    int pad[5];
    Vec3 pos;
    Bounds();
};
void DecodePackedFields(int, Bounds*);
extern const unsigned g_startColors[];
extern const unsigned g_endColors[];
struct NodeIds {
    int allocator;
    int* first;
    int* last;
    int* limit;
    unsigned size() const { return first == 0 ? 0 : last - first; }
};
struct Debug {
    int pad[2];
    NodeIds ids;
    void DrawPathSegments(void*, Vertices*, const Node*);
};

// FUNCTION: 005eced0
void Debug::DrawPathSegments(void*, Vertices* out, const Node* start) {
    Bounds node;
    int m = start->mode;
    Entry* table = g_world->table->entries;
    float height = table[(m == 1 || m == 4 || m == 3) ? 1 : 0].height;
    Vertex v;
    v.pos = start->pos;
    v.pos.y += height;
    v.color = 0xff00ff00;
    out->push_back(v);
    DecodePackedFields(ids.first[0], &node);
    v.pos = node.pos;
    v.pos.y += height + 0.1f;
    v.color = 0xff00e100;
    out->push_back(v);

    for (unsigned i = 0; i < ids.size() - 1; ++i) {
        if (ids.first[i] == -1 || ids.first[i + 1] == -1) break;
        DecodePackedFields(ids.first[i], &node);
        v.pos = node.pos;
        v.pos.y += height + (i + 1) * 0.1f;
        v.color = g_startColors[i];
        out->push_back(v);
        DecodePackedFields(ids.first[i + 1], &node);
        v.pos = node.pos;
        v.pos.y += height + (i + 2) * 0.1f;
        v.color = g_endColors[i];
        out->push_back(v);
    }
}
