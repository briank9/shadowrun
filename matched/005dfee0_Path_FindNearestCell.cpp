// STATUS: MATCH
// DOES: [AI] Finds the path cell entry nearest to a position: takes the nearest point on the map, then looks through the 27 cells around it (this one first) and returns the id of the entry with the smallest squared distance, or -1. Stops early once one is closer than 3 units.
struct Vec3 { float x, y, z; };
struct Cand {
    int f0;
    int id;
    int cell;
    int fc, f10;
    Vec3 pos;
    Cand();
};
void Obj_DecodePackedFields(int packed, Cand* out);
struct Entry160 { int id; int packed; char pad[0x160 - 8]; };
struct CellList { short* items; int count; };
struct Locator { void NearestPoint(Vec3* out, const Vec3* p); };
void Path_LocateCell(Vec3* p, Cand* out, int arg);

static inline int Offs(int i) { return i == 0 ? 0 : (i != 1 ? 1 : -1); }

struct Grid {
    char pad_0[0x14];
    int w;          // +0x14
    int d;          // +0x18
    int h;          // +0x1c
    char pad_20[0x10];
    Entry160* entries; // +0x30
    int pad_34;
    CellList* cells;   // +0x38
    int ready;         // +0x3c
    int Index(int x, int y, int z) const { return (h * z + y) * w + x; }
    void Build();
    int FindNearestCell(Locator* loc, const Vec3* pos, int arg);
};

// FUNCTION: 005dfee0
int Grid::FindNearestCell(Locator* loc, const Vec3* pos, int arg)
{
    if (ready == 0)
        Build();
    float best = 999999.0f;
    int bestId = -1;
    Vec3 np;
    loc->NearestPoint(&np, pos);
    Cand c0;
    Path_LocateCell(&np, &c0, arg);
    if (c0.id == -1)
        return -1;
    int cell = c0.cell;
    int x0 = cell % w;
    int y0 = cell % (h * w) / w;
    int z0 = cell / (h * w) / 3;
    int i = 0;
    do {
        int dz = Offs(i); i++; int z = dz + z0;
        if (z < 0 || z >= d / 3)
            continue;
        int j = 0;
        do {
            int dy = Offs(j); j++;
            int y = dy + y0;
            if (y < 0 || y >= h)
                continue;
            int k = 0;
            do {
                int dx = Offs(k); k++;
                int x = dx + x0;
                if (x < 0 || x >= w)
                    continue;
                int idx = Index(dx, dy, z) + Index(x0, y0, 0);
                int n = cells[idx].count;
                for (int m = 0; m < n; m++) {
                    if (!(best > 9.0f))
                        break;
                    Cand c;
                    Entry160* e = &entries[cells[idx].items[m]];
                    Obj_DecodePackedFields(e->packed, &c);
                    if (c.id != -1) {
                        float ex = c.pos.x - pos->x;
                        float ey = c.pos.y - pos->y;
                        float ez = c.pos.z - pos->z;
                        float dd = ex * ex + ey * ey + ez * ez;
                        if (dd < best) {
                            best = dd;
                            bestId = e->id;
                        }
                    }
                }
            } while (k < 3);
        } while (j < 3);
    } while (i < 3);
    return bestId;
}
