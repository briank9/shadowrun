// STATUS: 99.2% only the idx spill and the hoisted (float)z temp swap stack slots (0x18/0x1c)
#include <intrin.h>
template<class T> inline T J_(T x){ return x ? x : x; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline void SetD(double a, double b, double c) { float fa = (float)a, fb = (float)b, fc = (float)c; _ReadWriteBarrier(); x = fa; y = fb; z = fc; }
    __forceinline void SetR(const float& a, const float& b, const float& c) { x = a; y = b; z = c; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

static __forceinline void SetPos(Vec3& p, double a, double b, double c) { p.x = (float)a; p.y = (float)b; p.z = (float)c; }
struct Box {
    char pad[0x20];
    void Init();
    bool Intersects(const Box* other) const;
};

struct Item {
    char pad[0x384];
    Item(const Item* src);
    bool Intersects(const Box* box) const;
};

struct GridInfo {
    char pad[0x74];
    void GetOrigin(Vec3* outA, Vec3* outOrigin) const;
};

struct SceneData {
    char pad00[0x18];
    Item* items;
    char pad1c[0xf8 - 0x1c];
    GridInfo* grids;
    void RemoveItem(int idx);
    short AddItem(const Item* item);
};

struct WorldSub {
    SceneData* data;
};

struct World {
    char pad00[0x3c0];
    WorldSub* sub;
};

extern World* g_world;

struct GridVolume {
    int gridIndex;
    int pad04;
    float stepY;
    float stepXZ;
    int pad10;
    int countX;
    int countY;
    int countZ;
    short* indices;

    void ComputeCellBox(const Vec3* pos, Box* outBox, int flag);

    // FUNCTION: 005dc7f0
    void RebuildCells();
};

void GridVolume::RebuildCells() {
    short*& arr = indices;
    int idx = -1;
    for (int y = 0; y < countY; ++y) {
        for (int z = 0; z < countZ; ++z) {
            for (int x = 0; x < countX; ++x) {
                struct { Vec3 pos; Vec3 origin; Box box; Vec3 cellInfo; } L;
                ++idx;
                g_world->sub->data->grids[gridIndex].GetOrigin(&L.cellInfo, &L.origin);
                float px = (float)x * stepXZ * 0.5 + L.origin.x;
                float py = (float)y * stepY + L.origin.y;
                float pz = (float)z * stepXZ * 0.5 + L.origin.z;
                _ReadWriteBarrier();
                L.pos.x = px;
                L.pos.y = py;
                L.pos.z = pz;
                L.box.Init();
                ComputeCellBox(&L.pos, &L.box, 0);
                if (arr[idx] != -1) {
                    Item item(&g_world->sub->data->items[arr[idx]]);
                    if (item.Intersects(&L.box)) {
                        g_world->sub->data->RemoveItem(arr[idx]);
                        { short& r = arr[idx]; SceneData* d = g_world->sub->data; r = d->AddItem(&item); }
                    }
                }
            }
        }
    }
}
