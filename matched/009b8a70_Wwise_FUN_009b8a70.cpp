// STATUS: 46.1%
// FUNCTION: 0x009b8a70
// COMPILER: 1310
// FLAGS: /O2 /G6
extern int g_pool_009b8a70;
void* __cdecl AkAlloc_009b8a70(unsigned int size, int pool);
void __cdecl AkFree_009b8a70(int pool, void* p);

struct ObjB_009b8a70 {
    void Fn_9bb600(void* p);
};
struct Entry_009b8a70 {
    void* key;
    void* val;
};
struct List_009b8a70 {
    int pad;
    Entry_009b8a70* begin;
    Entry_009b8a70* end;
    int Add(void* key, void* val);
};
struct Item_009b8a70 {
    void* pad;
    virtual ~Item_009b8a70();
    void* Init(void* parent, void* key, int flag);
    void* InitDefault(void* parent, int flag);
};
struct Mgr_009b8a70 {
    void Fn_9a1e10(void* p);
};
extern Mgr_009b8a70* g_mgr_009b8a70;

struct Owner_009b8a70 {
    char pad0[0x44];
    void* defaultItem;
    char pad1[0x28];
    List_009b8a70 list;
    int GetFlag(void* key);
    void* GetOrCreate(ObjB_009b8a70* obj);
};

void* Owner_009b8a70::GetOrCreate(ObjB_009b8a70* obj) {
    if (obj) {
        obj->Fn_9bb600(this);
        Entry_009b8a70* it = list.begin;
        for (; it != list.end; ++it) {
            if (it->key == obj) break;
        }
        if (it != list.end) {
            void** pp = &it->val;
            if (pp) return *pp;
        }
        Item_009b8a70* mem = (Item_009b8a70*)AkAlloc_009b8a70(0x38, g_pool_009b8a70);
        if (!mem) return 0;
        Item_009b8a70* p = (Item_009b8a70*)mem->Init(this, obj, GetFlag(obj));
        if (p && !list.Add(obj, p)) {
            delete p;
            AkFree_009b8a70(g_pool_009b8a70, p);
            return 0;
        }
        return p;
    } else {
        g_mgr_009b8a70->Fn_9a1e10(this);
        if (!defaultItem) {
            Item_009b8a70* mem = (Item_009b8a70*)AkAlloc_009b8a70(0x38, g_pool_009b8a70);
            if (mem) {
                defaultItem = mem->InitDefault(this, GetFlag(0));
            } else {
                defaultItem = 0;
            }
        }
        return defaultItem;
    }
}
