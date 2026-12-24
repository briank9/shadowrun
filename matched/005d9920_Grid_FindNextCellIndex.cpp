// STATUS: MATCH
// DOES: [Graphics] Returns the index of the next valid cell in the block around the center cell, stepping through x, then y, then z, or -1 when all were visited.
struct Grid {
    char pad[0x14];
    int sx;
    int sz;
    int sy;
    int Index(int x, int z, int y) const {
    if (x < sx && x >= 0 && z < sz && z >= 0 && y < sy && y >= 0)
    return x + sx * sy * z + sx * y;
    return -1;
    }
};

struct GridIter {
    Grid* grid;
    int rx, rz, ry;
    int cx, cz, cy;
    int x, z, y;
    int X0() const { return cx - rx; } int X1() const { return cx + rx; } int Y0() const { return cy - ry; } int Y1() const { return cy + ry; } int Z1() const { return cz + rz; }
    int Next();
};

// FUNCTION: 005d9920
int GridIter::Next()
{
    if (!grid) return -1;
    for (; z <= Z1(); ++z, y = Y0()) {
        for (; y <= Y1(); ++y, x = X0()) {
            while (x <= X1()) {
                int idx = grid->Index(x, z, y);
                ++x;
                if (idx != -1) return idx;
            }
        }
    }
    return -1;
}
