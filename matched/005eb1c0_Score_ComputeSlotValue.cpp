// STATUS: MATCH
// DOES: [AI] Works out the extra cost of a link to a node of another grid from the cover at its end.
// NAME: gaia::AIMap::Node::GetCoverCostOtherGrid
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
struct PathEntry { int Cost(int a, int b, int c, int d); int x[3]; };
struct Item { char pad[0xc]; PathEntry e[16]; int pad2; PathEntry* Entry(int i) { return &e[i]; } };
struct Layer { char* cells; int n; };
struct Grid { char pad[0x24]; Item* items; char pad2[8]; Layer layers[2]; };
struct World { char pad[0x3c0]; Grid** grid; };
extern World* g_world;

struct Scorer {
    char pad[0xf8];
    int handles[8];
    float ComputeSlotValue(int* a, int* b, int idx);
};

// FUNCTION: 005eb1c0
float Scorer::ComputeSlotValue(int* a, int* b, int idx)
{
    Bounds bd;
    Obj_DecodePackedFields(Lookup_EntryAddrFromHandle(handles[idx])[1], &bd);
    Grid* g = *g_world->grid;
    int k;
    if (bd.type == 1 || bd.type == 4 || bd.type == 3)
        k = 1;
    else
        k = 0;
    short* row = *(short**)(g->layers[k].cells + bd.row * 0x40 + 0x28);
    int s = row[bd.col];
    if (s != -1) {
        int vb = *b;
        int va = *a;
        Item* it = &g->items[s];
        int r = it->e[bd.slot].Cost(va, vb, 0, 0);
        return (float)(3 - r) * 10.0;
    }
    return 0;
}
