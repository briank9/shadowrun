// STATUS: MATCH
// DOES: [Objects] Fills a list with all players or one player, or with every player's trees, strangle vines, minions or anti-magic grenades (all of them or one by number).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void FreeString(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct WString {
    wchar_t* text;
    WString() : text(0) {}
    WString(const wchar_t* s) { Assign(s); }
    void Assign(const wchar_t*);
    long* Count() const { return (long*)text - 1; }
    ~WString()
    {
        if (text) {
            if (!InterlockedDecrement(Count()))
                FreeString(Count());
        }
    }
};

struct Tree { bool IsAncestorOf(void*); };
struct Handle { struct Entity* Resolve(); };
struct Brain {
    char pad_0[0x10];
    Handle entity;
    Entity* Get() { return entity.Resolve(); }
    bool Valid();
};
struct Entity {
    int pad_0[2];
    Tree* tree;
    char pad_c[0x1d8 - 0xc];
    Brain* brain;
};

struct EntityList {
    int pad;
    void* head;
    int size;
    int cachedIndex;

    void* NewHead();
    EntityList() : head(NewHead()), size(0), cachedIndex(-1) {}
    ~EntityList();
    int Count();
    Entity* Get(int);
};
void List_CollectFiltered(EntityList*, int, int);
void Text_FormatPlayerName(WString*, const WString&, Entity*, int);

struct PlayerHandle { Entity* Lookup(); };
struct Manager {
#define VF(n) virtual void f##n();
#define TEN(n) VF(n##0) VF(n##1) VF(n##2) VF(n##3) VF(n##4) VF(n##5) VF(n##6) VF(n##7) VF(n##8) VF(n##9)
    TEN(0) TEN(1) TEN(2) TEN(3) TEN(4) TEN(5) TEN(6) TEN(7)
    TEN(8) TEN(9) TEN(10) TEN(11) TEN(12) TEN(13) TEN(14)
    VF(150)
#undef TEN
#undef VF
    virtual PlayerHandle* GetHandle(int);
    virtual void f152();
    virtual int GetCount();
    char pad_4[0x148];
    int maxPerPlayer;
};
struct Map { Entity* FindHandle(const WString&, int); };
struct Output { void Insert(Entity*); };
extern Manager* g_manager;
extern Map* g_map;
extern void* g_objectTree;
extern void* g_minionTree;

// FUNCTION: 0076eda0 ?Ui_UpdateSlotsByMode@@YAXHHPAUOutput@@@Z
void Ui_UpdateSlotsByMode(int command, int id, Output* out)
{
    switch (command) {
    case 1: {
        Manager* m = g_manager;
        int k = Tn(id);
        int index = m->GetCount();
        if (k == -1) {
            int count = index;
            for (index = 0; index < count; ++index) {
                Entity* e = m->GetHandle(index)->Lookup();
                if (e)
                    out->Insert(e);
            }
        } else if (index > k) {
            Entity* e = m->GetHandle(k)->Lookup();
            if (e)
                out->Insert(e);
        }
        break;
    }
    case 2: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* player = list.Get(i);
            if (id == -1) {
                int n = g_manager->maxPerPlayer;
                for (int j = 0; j < n; ++j) {
                    WString key;
                    Text_FormatPlayerName(&key, L"tree", player, j);
                    Entity* e = g_map->FindHandle(key, 0);
                    if (e && e->tree->IsAncestorOf(g_objectTree))
                        out->Insert(e);
                }
            } else {
                WString key;
                Text_FormatPlayerName(&key, L"tree", player, id);
                Entity* e = g_map->FindHandle(key, 0);
                if (e && e->tree->IsAncestorOf(g_objectTree))
                    out->Insert(e);
            }
        }
        break;
    }
    case 3: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* player = list.Get(i);
            if (id == -1) {
                int n = g_manager->maxPerPlayer;
                for (int j = 0; j < n; ++j) {
                    WString key;
                    Text_FormatPlayerName(&key, L"strangle", player, j);
                    Entity* e = g_map->FindHandle(key, 0);
                    if (e && e->tree->IsAncestorOf(g_objectTree))
                        out->Insert(e);
                }
            } else {
                WString key;
                Text_FormatPlayerName(&key, L"strangle", player, id);
                Entity* e = g_map->FindHandle(key, 0);
                if (e && e->tree->IsAncestorOf(g_objectTree))
                    out->Insert(e);
            }
        }
        break;
    }
    case 4: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* player = list.Get(i);
            if (id == -1) {
                int n = g_manager->maxPerPlayer;
                for (int j = 0; j < n; ++j) {
                    WString key;
                    Text_FormatPlayerName(&key, L"minion", player, j);
                    Entity* e = g_map->FindHandle(key, 0);
                    if (e && e->tree->IsAncestorOf(g_minionTree) && e->brain->Valid())
                        out->Insert(e->brain->Get());
                }
            } else {
                WString key;
                Text_FormatPlayerName(&key, L"minion", player, id);
                Entity* e = g_map->FindHandle(key, 0);
                if (e && e->tree->IsAncestorOf(g_minionTree) && e->brain->Valid())
                    out->Insert(e->brain->Get());
            }
        }
        break;
    }
    case 5: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* player = list.Get(i);
            if (id == -1) {
                int n = g_manager->maxPerPlayer;
                for (int j = 0; j < n; ++j) {
                    WString key;
                    Text_FormatPlayerName(&key, L"amgrenade", player, j);
                    Entity* e = g_map->FindHandle(key, 0);
                    if (e && e->tree->IsAncestorOf(g_objectTree))
                        out->Insert(e);
                }
            } else {
                WString key;
                Text_FormatPlayerName(&key, L"amgrenade", player, id);
                Entity* e = g_map->FindHandle(key, 0);
                if (e && e->tree->IsAncestorOf(g_objectTree))
                    out->Insert(e);
            }
        }
        break;
    }
    }
}
