// STATUS: MATCH
// DOES: [AI] Adds a link for a jump of the second kind to an AI map node, if the jump is possible and not known yet.
// NAME: gaia::AIMap::Node::AddSecondJumpLink
struct Bounds {
    int type;
    int row;
    int col;
    int slot;
    int pad[4];
    Bounds();
};
int* Lookup_EntryAddrFromHandle(int h);
void Obj_DecodePackedFields(int v, Bounds* b);

struct Region { int a; float f; int c; int pad[20]; };
struct Grid { char pad[0x84]; Region r[2]; };
struct World { char pad[0x3c0]; Grid** grid; };
extern World* g_world;

struct PosInfo {
    bool ComputeTimeToContact(int* type, Bounds* b, int* a, int* c, int z);
    bool Check(int* type, Bounds* b, int z);
};

inline int Layer(int t)
{
    if (t == 1 || t == 4 || t == 3)
        return 1;
    return 0;
}

struct Entry18 { int h; int pad[5]; };

struct AIMap {
    int pad0[2];
    Entry18 e[10];    // 0x08
    char pad_f8[0x0c];
    int b[6];         // 0x104
    int c[10];        // 0x11c
    bool TryClaimSlot(PosInfo* p, int* type, int h, int idx);
};

// FUNCTION: 005eae30
bool AIMap::TryClaimSlot(PosInfo* p, int* type, int h, int idx)
{
    int t = *type;
    Grid* g0 = *g_world->grid;
    int k;
    if (t == 1 || t == 4 || t == 3)
        k = 1;
    else
        k = 0;
    if (g0->r[k].f == 0.0f)
        return false;
    Bounds bd;
    Obj_DecodePackedFields(Lookup_EntryAddrFromHandle(h)[1], &bd);
    t = *type;
    Grid* g = *g_world->grid;
    if (p->ComputeTimeToContact(type, &bd, &g->r[Layer(t)].a, &g->r[Layer(t)].c, 0)) {
        bool found = false;
        int i;
        for (i = 0; i < 10; i++) {
            if (e[i].h == h) {
                found = true;
                break;
            }
        }
        for (i = 0; i < 6; i++) {
            if (found)
                break;
            if (b[i] == h) {
                found = true;
                break;
            }
        }
        for (i = 0; i < 10; i++) {
            if (found)
                return false;
            if (c[i] == h)
                return false;
        }
        if (!p->Check(type, &bd, 0)) {
            c[idx] = h;
            return true;
        }
    }
    return false;
}
