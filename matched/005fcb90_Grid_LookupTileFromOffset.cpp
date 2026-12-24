// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [AI] Finds the neighbour of a cell of the AI map, also when it lies in the next block.
// NAME: gaia::AIMap::Block::GetNeighbourCell
struct Offset {
    int dx;
    int dy;
};
extern "C" Offset g_offsets[];
extern "C" int g_tiles[];
extern "C" void __cdecl Global_CopyDwordPair(int p2, int* px, int* py);
// FUNCTION: 005fcb90
int __cdecl Grid_LookupTileFromOffset(int dir, int p2, int* outX, int* outY) {
    int x = 0;
    int y = 0;
    Global_CopyDwordPair(p2, &x, &y);
    x += g_offsets[dir].dx;
    y += g_offsets[dir].dy;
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
    return g_tiles[x * 4 + y];
}
