// STATUS: 37.6% structure/branches right; original keeps cx in ebp (grid in edi) and reads grid->sx twice from memory, ours caches sx in esi (register choice shifts every row)
// DOES: [Graphics] Returns the index of the next valid cell in the block around the center cell, stepping through x, then y, then z, or -1 when all were visited.
struct Grid {
    char pad[0x14];
    int sx;
    int sz;
    int sy;
    int Index(int x, int z, int y) const {
        if (x < sx && x >= 0 && z < sz && z >= 0 && y < sy && y >= 0)
            return (sy * z + y) * sx + x;
        return -1;
    }
};

struct GridIter {
    Grid* grid;
    int rx, rz, ry;
    int cx, cz, cy;
    int x, z, y;
    int Next();
};

// FUNCTION: 005d9920
int GridIter::Next()
{
    Grid* g = grid;
    if (g == 0)
        return -1;
    for (; z <= cz + rz; ++z, y = cy - ry) {
        for (; y <= cy + ry; ++y, x = cx - rx) {
            while (x <= cx + rx) {
                int idx = g->Index(x, z, y);
                ++x;
                if (idx != -1)
                    return idx;
            }
        }
    }
    return -1;
}
