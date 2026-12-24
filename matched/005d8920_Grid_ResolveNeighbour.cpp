// STATUS: MATCH
// DOES: [AI] Finds the neighbour of a cell inside a block of 4x4 cells, or tells into which next block it falls.
// NAME: gaia::AIMap::Block::GetNeighbour
struct GridOfs { int x; int y; };
extern GridOfs g_gridOfs[];
extern int g_gridCells[4][4];
void Global_CopyDwordPair(int key, int* x, int* y);

// FUNCTION: 005d8920
int Grid_ResolveNeighbour(int dir, int key, int* outX, int* outY)
{
    int x = 0;
    int y = 0;
    Global_CopyDwordPair(key, &x, &y);
    x += g_gridOfs[dir].x;
    y += g_gridOfs[dir].y;
    if (x >= 4) {
        x = 0;
        *outX = 1;
    } else if (x < 0) {
        x = 3;
        *outX = -1;
    } else {
        *outX = 0;
    }
    if (y >= 4) {
        y = 0;
        *outY = 1;
    } else if (y < 0) {
        y = 3;
        *outY = -1;
    } else {
        *outY = 0;
    }
    return g_gridCells[x][y];
}
