// STATUS: MATCH
// DOES: [AI] Tells whether there is a ledge within three cells in a direction.
// NAME: gaia::AIMap::Grid::IsLedgeNear
struct Target {
    int pad0; int pad4; int area; int cell; int id; int rest[3];
    Target();   // 0x5e6e40
};

struct TileBlock { int a, b; unsigned short t[1]; };
struct RowTable { char pad[0x18]; TileBlock* tiles; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;

struct Probe {
    char pad[0x20];
    short* areaMap;
    bool TryNeighborCell(const Target* from, Target* to, int c, int mode);  // 0x5da6c0
    int GetTileIdMasked(const Target* t);                                   // 0x5daa60
    bool ProbeForTile(const Target* from, int c);
};

// FUNCTION: 005dabf0
bool Probe::ProbeForTile(const Target* from, int c)
{
    Target t;
    if (((*g_world->tables)->tiles->t[areaMap[from->area] * 0x1c2 + from->cell * 0x1c + from->id] & 0xfff) == 0xfef)
        return true;
    if (TryNeighborCell(from, &t, c, 1)) {
        if (GetTileIdMasked(&t) == 0xfef)
            return true;
        if (TryNeighborCell(&t, &t, c, 1)) {
            if (GetTileIdMasked(&t) == 0xfef)
                return true;
            if (TryNeighborCell(&t, &t, c, 1) && GetTileIdMasked(&t) == 0xfef)
                return true;
        }
    }
    return false;
}
