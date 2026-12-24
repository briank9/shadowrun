// STATUS: MATCH
// DOES: [AI] Finds the AI map node that is nearest to a point.
// NAME: gaia::AIMap::Grid::GetNearestNode
struct Vec3 { float x, y, z; };
struct Cand {
    int f0;
    int id;
    int f8, fc, f10;
    Vec3 pos;
    Cand();
    Cand& operator=(const Cand& o);
};
void Obj_DecodePackedFields(int packed, Cand* out);
float Dist_WeightedSquared(const Vec3* a, const Vec3* b);
struct Entry160 { int f0; int packed; char pad[0x160 - 8]; };
struct Finder {
    char pad_0[0x30];
    Entry160* entries;
    int count;
    Cand FindNearest(const Vec3* p);
};

// FUNCTION: 005db110
Cand Finder::FindNearest(const Vec3* p)
{
    float best = 3.402823466e+38F;
    Cand r;
    int n = count;
    int i = 0;
    if (n > 0) {
    for (; i < n; ++i) {
        Entry160* e = &entries[i];
        Cand c;
        Obj_DecodePackedFields(e->packed, &c);
        if (c.id != -1) {
            float d = Dist_WeightedSquared(p, &c.pos);
            if (d < best) {
                best = d;
                r = c;
                if (d < 100.0)
                    return r;
            }
        }
    }
    return r;
    }
    return r;
}
