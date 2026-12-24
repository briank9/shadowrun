// STATUS: MATCH
// DOES: [AI] Returns the average cover rating along a link between AI map nodes.
// NAME: gaia::AIMap::NodeLink::GetCoverRating
struct Bounds {
    int type;
    int row;
    int col;
    int slot;
    int pad[4];
    Bounds();
};
void Obj_DecodePackedFields(int v, Bounds* b);
struct PathEntry { int Cost(int a, int b, int c, int d); int x[3]; };
struct Item { char pad[0xc]; PathEntry e[16]; int pad2; };
struct Layer { char* cells; int n; };
struct Grid { char pad[0x24]; Item* items; char pad2[8]; Layer layers[2]; int GetIndexValue(Bounds* b); };
struct World { char pad[0x3c0]; Grid** grid; Grid* G() { return *grid; } };
extern World* g_world;

struct Scorer {
    char pad[0xc];
    int* first;
    int* last;
    unsigned Size() const { return first == 0 ? 0 : last - first; }
    float AverageOverNodes(int* a, int* b);
};

// FUNCTION: 005ea660
float Scorer::AverageOverNodes(int* a, int* b)
{
    float sum = 0;
    unsigned n = Size();
    for (unsigned i = 0; i < n; i++) {
        Bounds bd;
        Obj_DecodePackedFields(first[i], &bd);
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
            sum = (float)(3 - r) * 10.0 + sum;
        }
        if (g_world->G()->GetIndexValue(&bd) == 0xff1 && sum > 0.0f)
            sum = sum + 2.0;
    }
    return sum / n;
}
