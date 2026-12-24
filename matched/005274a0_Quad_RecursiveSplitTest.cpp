// STATUS: 95.2% Both 599 bytes. MSVC hoists the last row load before the split loop and swaps al and cl in the tail recursion
// DOES: [Map] Splits a rectangle of map cells in half again and again, following only the halves that a shape's five points touch, and reports each single cell reached.
typedef unsigned char Byte;
extern const float g_zero;
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Plane {
    float x, y, z, d;
    bool Positive(const Vec3& p) const {
        return p.x * x + p.y * y + p.z * z + d > g_zero;
    }
};
struct Cell;
struct Handle {
    unsigned value;
    Cell* Get();
};
struct Query {
    void Visit(Cell* cell, int flags);
};
namespace Adept {
struct CellBlock {
    char pad[0x120];
    Handle* cells;
    int pad124;
    Byte rows, columns;
    float xScale, zScale, xOffset, zOffset;
    void SplitTest(Query* query, int flags, const Vec3* points, Byte row0, Byte col0, Byte row1, Byte col1);
};

// FUNCTION: 005274a0
void CellBlock::SplitTest(Query* query, int flags, const Vec3* points,
                          Byte row0, Byte col0, Byte row1, Byte col1)
{
    Byte height = row1 - row0;
    Byte width = col1 - col0;
    if (height == 1 && width == 1) {
        Cell* cell = cells[columns * row0 + col0].Get();
        query->Visit(cell, flags);
        return;
    }

    Plane plane;
    Byte r0[2], c0[2], r1[2], c1[2];
    c0[0] = col0;
    r0[0] = row0;
    if (height >= width) {
        Byte middle = row0 + height / 2;
        plane.x = 0.0f;
        plane.y = 0.0f;
        plane.z = -1.0f;
        plane.d = zScale * middle + zOffset;
        r1[0] = middle;
        c1[0] = col1;
        r0[1] = middle;
        c0[1] = col0;
        r1[1] = row1;
        c1[1] = col1;
    } else {
        Byte middle = col0 + width / 2;
        plane.x = -1.0f;
        plane.y = 0.0f;
        plane.z = 0.0f;
        plane.d = xScale * middle + xOffset;
        r1[0] = row1;
        c1[0] = middle;
        r0[1] = row0;
        c0[1] = middle;
        r1[1] = row1;
        c1[1] = col1;
    }

    int first = !plane.Positive(points[0]);
    SplitTest(query, flags, points, r0[first], c0[first], r1[first], c1[first]);
    bool want = first != 0;
    for (int i = 1; i < 5; ++i) {
        if (plane.Positive(points[i]) == want) {
            int second = first ^ 1;
            SplitTest(query, flags, points, r0[second], c0[second], r1[second], c1[second]);
            return;
        }
    }
}
}
