// STATUS: MATCH
// DOES: [AI] Returns the path node nearest to a goal on the grid where a character stands, or the goal itself.
// NAME: gaia::AIMap::Data::GetNearestNode
struct Vec3 { float x, y, z;
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };

struct Bounds {
    int pad_0[5];
    float cx, cy, cz;
    void ResetMinMax();
};

struct Entry { int a; int packed; };
Entry* Lookup_EntryAddrFromHandle(int h);
void Obj_DecodePackedFields(int packed, Bounds* b);
int Hull_FindContainingIndex(const Vec3& p, int type);

struct Mover { Vec3 GetPos(); };

struct Cell {
    int FindNearest(Mover* m, const Vec3& p, int type);
    int pad[0x10];
};

struct CellSet { Cell* cells; int n; };

struct Nav {
    char pad_0[0x30];
    CellSet sets[2];
    Cell* GetCell(int type, int i) { int sel = (type == 1 || type == 4 || type == 3) ? 1 : 0; return &sets[sel].cells[i]; }
    Vec3* Convert(Vec3* r, Mover* m, const Vec3& pos, int type);
};

// FUNCTION: 00595db0
Vec3* Nav::Convert(Vec3* r, Mover* m, const Vec3& pos, int type)
{
    r->x = pos.x;
    r->y = pos.y;
    r->z = pos.z;
    int i1 = Hull_FindContainingIndex(m->GetPos(), type);
    int i2 = Hull_FindContainingIndex(pos, type);
    if (i1 != -1 && i2 == i1) {
        int h = GetCell(type, i1)->FindNearest(m, pos, type);
        if (h != -1) {
            Entry* e = Lookup_EntryAddrFromHandle(h);
            Bounds b;
            b.ResetMinMax();
            Obj_DecodePackedFields(e->packed, &b);
            r->x = b.cx;
            r->y = b.cy;
            r->z = b.cz;
        }
    }
    return r;
}
