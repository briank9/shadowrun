// STATUS: 27.3% full translation from disassembly; triple loop, SSE2 pos calc, Box::Init, Item copy/intersect/replace
struct Vec3 {
    float x, y, z;
};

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
    void GetOrigin(Box* outBox, Vec3* outOrigin) const;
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
    int idx = -1;
    for (int y = 0; y < countY; ++y) {
        for (int z = 0; z < countZ; ++z) {
            for (int x = 0; x < countX; ++x) {
                Vec3 origin;
                Box cellInfo;
                ++idx;
                g_world->sub->data->grids[gridIndex].GetOrigin(&cellInfo, &origin);
                Vec3 pos;
                pos.x = (float)((float)x * stepXZ * 0.5 + origin.x);
                pos.y = (float)((float)y * stepY + origin.y);
                pos.z = (float)((float)z * stepXZ * 0.5 + origin.z);
                Box box;
                box.Init();
                ComputeCellBox(&pos, &box, 0);
                if (indices[idx] != -1) {
                    Item item(&g_world->sub->data->items[indices[idx]]);
                    if (item.Intersects(&box)) {
                        g_world->sub->data->RemoveItem(indices[idx]);
                        indices[idx] = g_world->sub->data->AddItem(&item);
                    }
                }
            }
        }
    }
}
