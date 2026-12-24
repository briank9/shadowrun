// STATUS: MATCH
// DOES: [AI] Destroys the plans that bot teams have for a map.
// NAME: sr::teamMapData::~teamMapData
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

namespace sr {
struct teamBase {
    virtual ~teamBase();
    int field_4;
    unsigned field_8;
};
struct Item {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual void Release();
};
struct ItemVec {
    int alloc;
    Item** first;
    Item** last;
    Item** end;
    int size() const { return first == 0 ? 0 : last - first; }
    __forceinline void ReleaseItems() {
        int n = size();
        for (int i = 0; i < n; ++i)
            first[i]->Release();
    }
    ~ItemVec() {
        if (first)
            Mem_FreeOrRelease(first, g_heap);
        first = 0;
        last = 0;
        end = 0;
    }
};
struct teamMapData : teamBase {
    ItemVec vec_0c;
    Item* obj_1c;
    Item* obj_20;
    Item* obj_24;
    Item* obj_28;
    Item* obj_2c;
    ItemVec vec_30;
    ItemVec vec_40;
    ItemVec vec_50;
    ItemVec vec_60;
    virtual ~teamMapData();
};

// FUNCTION: 008560d0
teamMapData::~teamMapData() {
    obj_1c->Release();
    obj_20->Release();
    obj_24->Release();
    obj_28->Release();
    obj_2c->Release();
    vec_0c.ReleaseItems();
    vec_30.ReleaseItems();
    vec_40.ReleaseItems();
    vec_50.ReleaseItems();
    vec_60.ReleaseItems();
}
}
