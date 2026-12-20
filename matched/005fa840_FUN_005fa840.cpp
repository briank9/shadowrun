// TARGET: 0x005fa840
// FUNCTION: 0x005fa840
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: FUN_005fa840

struct Vec4 { float x, y, z, w; };
struct SubObj {
    unsigned char pad00[0x18];
    unsigned char* items; // 0x18
};
struct MgrPtr {
    SubObj* sub;
};
struct World {
    unsigned char pad00[0x3c0];
    MgrPtr* mgr; // 0x3c0
};
extern World* g_world;

struct Grid {
    unsigned char pad00[0x14];
    int dimX;           // 0x14
    int pad18;
    int dimY;           // 0x1c
    unsigned short* ids;// 0x20

    void getPos(int x, int y, int z, Vec4* out);
};

struct IterCtx {
    unsigned char pad[0x380];
    IterCtx(const void* info);
    int find(int a, int b);
};

struct OutItem {
    int pad00;
    int id; // 0x04
    int pad08[3];
    float x, y, z; // 0x14, 0x18, 0x1c
};

void FUN_005fa840(Grid* g, int idx, int a, int b, OutItem* item) {
    unsigned short id = g->ids[idx];
    if (id == 0xffff || item->id == -1) {
        return;
    }
    const void* info = g_world->mgr->sub->items + (int)(short)id * 0x384;
    IterCtx ctx(info);
    if (ctx.find(a, b) == -1) {
        return;
    }
    int layer = b / (g->dimX * g->dimY);
    int rem = b % (g->dimX * g->dimY);
    int y = rem / g->dimX;
    int x = a % g->dimX;
    Vec4 pos;
    g->getPos(x, layer, y, &pos);
    item->x = (float)((double)pos.x + (double)item->x);
    item->y = (float)((double)pos.y + (double)item->y);
    item->z = (float)((double)pos.z + (double)item->z);
}
