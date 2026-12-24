// STATUS: 97.1% all instructions present; left: the spilled z of the second difference sits in the slot of pos in the original, here in its own 12 bytes (frame 0x49c instead of 0x490)
// DOES: [AI] Rates an AI map area as a position on the way from a start cell to a target: cover of the target cell and the distances to target and start.
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
#pragma warning(disable:4291)
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    void Sub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    void RSub(const Vec3& a) { x = a.x - x; y = a.y - y; z = a.z - z; }
    float LengthSq() const { return X()*X() + Y()*Y() + Z()*Z(); }
    float Length() const { return sqrtf(LengthSq()); }
};
inline float Dist(const Vec3& a, const Vec3& b) { return (a - b).Length(); }
struct CellRef {
    int type, unit, area, tile, dir;
    Vec3 pos;
    CellRef(); // 0x5e6e40
};
struct Criteria;
float Score_ComputeTileCost(int a, int b, float dist, float pen, int mode); // 0x5f99e0
struct Tile { unsigned short mask, pad[3]; unsigned short slots[16]; unsigned char heights[16]; };
struct Area {
    Tile tiles[16];
    int tail;
    Area(const Area&); // 0x5d1e00
    int ResolveDamageCode(unsigned id, const Criteria* ctx) const; // 0x5e7760
};
struct Angles { float pitch, yaw, distance; Angles() {} Angles(const Vec3& from, const Vec3& to); }; // 0x5ea290
struct Octant { int index; Octant() : index(0) {} int ToOctant(const Angles& a, Octant* alt); }; // 0x5efdb0
struct Phase { int index; Phase() : index(1) {} void FromAngles(const Angles& a); }; // 0x608d20
struct CoverRating {
    unsigned words[51];
    int ref;
    CoverRating(const CoverRating&); // 0x5f9bf0
    int Rate(int dir, int phase, int* side, int* blocked) const; // 0x5e8660
};
struct Map {
    char pad0[0x18];
    Area* areas;
    char pad1c[8];
    CoverRating* covers;
    Area& GetA(short i) { return areas[i]; }
};
struct MapHolder { Map* map; Map* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world; // 0x1279d80
struct Grid {
    int unit, type;
    float cellH, cellW, heightScale;
    int width, layers, depth;
    short* areaMap;
    int pad24;
    short* coverMap;
    void ComputeCellBounds(int x, int y, int z, Vec3* out); // 0x5dafd0
    short AreaIdx(int i) const { return areaMap[i]; } short Cover(int i) const { return coverMap[i]; }
    short AreaIdxR(const int& i) const { return areaMap[i]; }
    Area& GetAreaR(const int& i) { return g_world->maps->map->areas[areaMap[i]]; }
    typedef int PT;
    void Split(PT i, int& x, int& y, int& z) { int plane = depth * width; x = i % width; y = i / plane; z = (i % plane) / width; }
    void Split2(PT i, int& x, int& y, int& z) { int plane = depth * width; y = i / plane; i % plane; z = (i % plane) / width; x = i % width; }
    int X(PT i) { return i % width; } int Y(PT i) { return i / (depth * width); } int Z(PT i) { return i % (depth * width) / width; }
    __forceinline void Pos(PT i, Vec3* p) { int plane = depth * width; ComputeCellBounds(i % width, i / plane, (i % plane) / width, p); }
    __forceinline void Pos2(PT i, Vec3* p) { ComputeCellBounds(X(i), Y(i), Z(i), p); }
    __forceinline void Pos3(PT i, Vec3* p) { int x, y, z; Split(i, x, y, z); ComputeCellBounds(x, y, z, p); }
    __forceinline void Pos4(PT i, Vec3* p) { int x, y, z; Split2(i, x, y, z); ComputeCellBounds(x, y, z, p); }
    Area& GetArea(int i) { return g_world->maps->map->areas[areaMap[i]]; }
    CoverRating& GetCover(int i) { return g_world->maps->map->covers[coverMap[i]]; }
};

// FUNCTION: 005fa400
float Score_AreaReach(Grid* grid, int index, const CellRef& start, const CellRef& to, Criteria* criteria, int id)
{
    short m = grid->areaMap[index]; if (m == -1) return -1.0f;
    if ((short)grid->coverMap[to.area] == (short)-1) {
        Vec3 pos;
        grid->Pos2(index, &pos);
        float d1 = (pos - to.pos).Length(); float d2 = (start.pos - pos).Length(); return 5000.0 - d1 * 2.0 - d2;
    } {
    Area area(g_world->maps->map->areas[m]);
    CoverRating cover(grid->GetCover(to.area));
    if (area.ResolveDamageCode(id, criteria) != -1) {
        Vec3 pos;
        grid->Pos2(index, &pos);
        Angles angles(to.pos, pos);
        Octant main, alt;
        main.ToOctant(angles, &alt);
        Phase phase;
        phase.FromAngles(angles);
        int side;
        int a = cover.Rate(main.index, phase.index, &side, 0);
        int b = cover.Rate(alt.index, phase.index, 0, 0);
        float d1 = (pos - to.pos).Length(); float d2 = (start.pos - pos).Length(); return Score_ComputeTileCost(a, b, d2, d1, side);
    }
    }
    return -1.0f;
}
