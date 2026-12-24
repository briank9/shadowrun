// STATUS: MATCH
// DOES: [AI] Sets up a request for a path search between two points of the world.
// NAME: gaia::AIMap::PathRequest::BeginAtPoints
#include <float.h>
struct Vec3 {
    float x, y, z;
    Vec3(float v) : x(v), y(v), z(v) {}
    static const Vec3& Invalid() {
        static Vec3 invalid(FLT_MAX);
        return invalid;
    }
    bool operator==(const Vec3& other) const {
        return x == other.x && y == other.y && z == other.z;
    }
};
struct Bounds {
    int fields[5];
    Vec3 position;
    Bounds();
};
extern const Bounds g_invalidBounds;
struct Cell {
    char data[0x40];
    void QueryPointTile(const Vec3& point, Bounds& bounds, bool project);
};
struct Section { Cell* cells; unsigned count; };
struct AIMap {
    char pad[0x30];
    Section sections[2];
    Cell* GetCell(int index, int type) {
        int side = (type == 1 || type == 4 || type == 3) ? 1 : 0;
        return &sections[side].cells[index];
    }
};
struct World {
    char pad[0x3c0];
    AIMap** map;
};
extern World* g_world;
inline AIMap* GetMap() { return *g_world->map; }
int Hull_FindContainingIndex(const Vec3& point, int type);

struct PathQuery {
    char pad[0x60];
    bool active;
    void Begin(const Bounds& a, const Bounds& b, const Bounds& c,
               int p, int q, int r, int s, int t, int u, float limit);
    void QueryPathBetweenNodes(const Vec3& start, const Vec3& end, const Vec3& extra, int type,
                               int p, int q, int r, int s, int t, int u, float limit);
};

// FUNCTION: 00601a10
void PathQuery::QueryPathBetweenNodes(const Vec3& start, const Vec3& end, const Vec3& extra, int type,
                                      int p, int q, int r, int s, int t, int u, float limit)
{
    active = false;
    int i = Hull_FindContainingIndex(start, type);
    int j = Hull_FindContainingIndex(end, type);
    if (i == -1 || j == -1)
        return;
    Bounds a, b;
    GetMap()->GetCell(i, type)->QueryPointTile(start, a, true);
    GetMap()->GetCell(j, type)->QueryPointTile(end, b, true);
    if (!(extra == Vec3::Invalid())) {
        int k = Hull_FindContainingIndex(extra, type);
        if (k == -1)
            return;
        Bounds c;
        GetMap()->GetCell(k, type)->QueryPointTile(extra, c, false);
        Begin(a, b, c, p, q, r, s, t, u, 9999.0f);
    } else {
        Begin(a, b, g_invalidBounds, p, q, r, s, t, u, limit);
    }
}
