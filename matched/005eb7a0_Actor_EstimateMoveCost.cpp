// STATUS: MATCH
// DOES: [AI] Works out the extra cost of a link by a jump of the second kind from the cover at its end.
// NAME: gaia::AIMap::Node::GetCoverCostSecondJump
// squared length accumulated as double s = y*y; s += x*x; s += z*z; (the original sums y*y first).
#include <math.h>
#pragma intrinsic(sqrt)

struct Vec3 {
    float x, y, z;
    Vec3 operator-(const Vec3& v) const {
        Vec3 result;
        result.x = (float)((double)x - v.x);
        result.y = (float)((double)y - v.y);
        result.z = (float)((double)z - v.z);
        return result;
    }
    float length() const {
        double s = (double)y * y; s += (double)x * x; s += (double)z * z;
        float squared = (float)s;
        return (float)sqrt((double)squared);
    }
};
struct Bounds {
    int type, row, col, slot, field;
    Vec3 position;
    Bounds();
    int layer() const {
        return type == 1 || type == 4 || type == 3 ? 1 : 0;
    }
};
int* Lookup_EntryAddrFromHandle(int h);
void Obj_DecodePackedFields(int v, Bounds* b);
struct PathEntry { int Cost(int a, int b, int c, int d); int x[3]; };
struct Item { char pad[0xc]; PathEntry e[16]; int pad2; };
struct Row { char pad[0x28]; short* entries; char pad2[0x14]; };
struct Layer { Row* cells; int n; };
struct Grid {
    char pad[0x24];
    Item* items;
    char pad2[8];
    Layer layers[2];
    int field;
    float speed;
    char pad3[0x14];
};
struct World { char pad[0x3c0]; Grid** grid; };
extern World* g_world;

struct Actor {
    int field, packed;
    char pad[0x114];
    int handles[8];
    float EstimateMoveCost(int* a, volatile int* b, int idx);
};

// FUNCTION: 005eb7a0
float Actor::EstimateMoveCost(int* a, volatile int* b, int idx) {
    Bounds target;
    Obj_DecodePackedFields(Lookup_EntryAddrFromHandle(handles[idx])[1], &target);
    World* world = g_world;
    Grid* grid = *world->grid;
    int s = grid->layers[target.layer()].cells[target.row].entries[target.col];
    if (s != -1) {
        int vb = *b;
        int va = *a;
        Item* item = &(*(Grid** volatile&)world->grid)->items[s];
        int rank = item->e[target.slot].Cost(va, vb, 0, 0);
        float weight = (float)(3 - rank) * 10.0;
        Bounds start;
        Obj_DecodePackedFields(packed, &start);
        float distance = (start.position - target.position).length();
        Grid* data = *g_world->grid;
        return (distance / data[target.layer()].speed / 3.0) * weight;
    }
    return 0;
}
