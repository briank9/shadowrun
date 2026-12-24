// STATUS: MATCH
// DOES: [AI] Moves a point one cell to the side, up or down and tells whether it is still inside the grid.
// NAME: gaia::AIMap::Grid::MovePoint
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

void Global_CopyDwordPair(int key, int* a, int* b);       // 0x5efc30
int Hull_FindContainingIndex(Vec3* p, int hull);         // 0x595430

struct Grid {
    int index;
    int hull;
    float yOffset;
    float cell;
    bool OffsetAndSnap(const Vec3* src, Vec3* dst, int key, int mode);
};

// FUNCTION: 005d9b00
bool Grid::OffsetAndSnap(const Vec3* src, Vec3* dst, int key, int mode)
{
    *dst = *src;
    Vec3 p(src->x, src->y, src->z);
    if (mode == 0)
        p.y = p.y - yOffset;
    else if (mode == 2)
        p.y = yOffset + p.y;
    int ix, iz;
    Global_CopyDwordPair(key, &ix, &iz);
    p.x = (float)ix * cell + p.x;
    p.z = (float)iz * cell + p.z;
    if (Hull_FindContainingIndex(&p, hull) == index) {
        dst->x = p.x;
        dst->y = p.y;
        dst->z = p.z;
        return true;
    }
    return false;
}
