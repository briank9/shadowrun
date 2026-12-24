// STATUS: MATCH
// DOES: [AI] Links AI map nodes of different grids that lie close together.
// NAME: gaia::AIMap::Grid::LinkToOtherGrids
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3 operator-(const Vec3& b) const {
        Vec3 r = { x - b.x, y - b.y, z - b.z };
        return r;
    }
    float LengthSquared() const {
        double yy = y * y;
        return (float)(yy + x * x + z * z);
    }
    float Length() const { return (float)sqrt((double)LengthSquared()); }
};

struct CellRef {
    int type, unit, area, tile, dir;
    Vec3 pos;
    CellRef();
};

void Obj_DecodePackedFields(int packed, CellRef* out);

struct Entry {
    int id, packed;
    char pad8[0xf8 - 8];
    int neighbors[3];
    char tail[0x160 - 0x104];
};

struct Grid {
    int unit, type;
    float cellH, cellW;
    char pad10[0x20];
    Entry* entries;
    int count;
    char tail[8];
    __forceinline int Group() const { return type == 1 || type == 4 || type == 3 ? 1 : 0; }
    void Math_ComputeDistance();
};

struct GroupTable { Grid* grids; int count; };
struct RowTable { char pad[0x30]; GroupTable groups[2]; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;

// FUNCTION: 005db210
void Grid::Math_ComputeDistance()
{
    RowTable* table = *g_world->tables;
    int numGrids = table->groups[Group()].count;
    int n = count;
    for (int i = 0; i < n; ++i) {
        Entry* entry = &entries[i];
        CellRef origin;
        Obj_DecodePackedFields(entry->packed, &origin);
        int found = 0;
        // The original checks the three-neighbor limit only between grids.
        for (int j = 0; j < numGrids && found < 3; ++j) {
            if (j == unit)
                continue;
            RowTable* current = *g_world->tables;
            Grid* grid = &current->groups[Group()].grids[j];
            int numEntries = grid->count;
            for (int k = 0; k < numEntries; ++k) {
                Entry* other = &grid->entries[k];
                CellRef candidate;
                Obj_DecodePackedFields(other->packed, &candidate);
                if ((candidate.pos - origin.pos).Length() < cellW * 2.0f)
                    entry->neighbors[found++] = other->id;
            }
        }
    }
}
