// STATUS: MATCH
// DOES: [AI] Picks a random open place around a point.
// NAME: gaia::AIMap::Grid::PickRandomPlaceAround
struct CellRef {
    int type, index, area, tile, dir;
    float x, y, z;
    CellRef();
    CellRef(const CellRef& ref);
    CellRef& operator=(const CellRef& ref);
};

struct Cell {
    unsigned short mask, pad[3];
    unsigned short tile[16];
    unsigned char flags[16];
    bool Check(int dir, int mask, void* context);
};
struct Area { Cell cells[16]; int tail; };

struct DirectionTable {
    char data[12];
    int Test(int direction, int quadrant, int a, int b);
};
struct DirectionArea { int pad[3]; DirectionTable entries[16]; int tail; };

struct RowTable {
    char pad[0x18];
    Area* areas;
    int pad1c[2];
    DirectionArea* directions;
};
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_ctx_1279e9c;
extern const CellRef g_default;
int Rand_NextWord();

struct Slot {
    char pad[0xc];
    float step;
    char pad10[0x10];
    short* areaMap;
    int pad24;
    short* directionMap;
    __forceinline Area* GetArea(const CellRef& ref) {
        return &(*g_world->tables)->areas[areaMap[ref.area]];
    }
    __forceinline DirectionArea* GetDirectionArea(const CellRef& ref) {
        return &(*g_world->tables)->directions[directionMap[ref.area]];
    }
    bool AnyModeSucceeds(const CellRef* from, CellRef* to, int dir);
    void Ai_PickRandomCandidate(const CellRef& start, float distance, CellRef& out);
};

// FUNCTION: 005dd310
void Slot::Ai_PickRandomCandidate(const CellRef& start, float distance, CellRef& out)
{
    CellRef candidates[8];
    int count = 0;
    for (int dir = 0; dir < 8; ++dir) {
        CellRef current(start);
        for (float d = step * 4.0f; d < distance; d += step * 4.0f) {
            int i = 0;
            while (AnyModeSucceeds(&current, &current, dir) && i < 4)
                ++i;
            if (GetArea(current)->cells[current.tile].Check(current.dir, 0xff3, &g_ctx_1279e9c) &&
                (GetArea(current)->cells[current.tile].tile[current.dir] & 0xfff) != 0xff1 &&
                GetDirectionArea(current)->entries[current.tile].Test(dir, 1, 0, 0) >= 3) {
                candidates[count] = current;
                ++count;
                break;
            }
        }
    }
    if (count > 0)
        out = candidates[Rand_NextWord() % count];
    else
        out = g_default;
}
