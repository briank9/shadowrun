// STATUS: MATCH
// DOES: [AI] Finds an object by kind and number for a script: player, tree of life, Strangle crystal, minion or anti-magic grenade.
// NAME: Script_FindPlayerObject
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
inline void FreeString(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WString {
    wchar_t* text;
    const wchar_t* Str() const { return text; }
    WString() : text(0) {}
    long* Count() const { return (long*)text - 1; }
    ~WString()
    {
        if (text) {
            if (!InterlockedDecrement(Count()))
                FreeString(Count());
        }
    }
};
void FormatWideStringAlloc(WString*, const wchar_t*, ...);

struct Entity {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual const WString& Name();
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

struct Handle { void* Lookup(); };
struct Manager {
#define VF(n) virtual void f##n();
#define TEN(n) VF(n##0) VF(n##1) VF(n##2) VF(n##3) VF(n##4) VF(n##5) VF(n##6) VF(n##7) VF(n##8) VF(n##9)
    TEN(0) TEN(1) TEN(2) TEN(3) TEN(4) TEN(5) TEN(6) TEN(7)
    TEN(8) TEN(9) TEN(10) TEN(11) TEN(12) TEN(13) TEN(14)
    VF(150)
#undef TEN
#undef VF
    virtual Handle* GetHandle(int);
};
struct Map { void* FindHandle(const WString&, int); };
extern Manager* g_manager;
extern Map* g_map;

// FUNCTION: 0076f800
void* Tree_ProcessCommand(int command, int id)
{
    switch (command) {
    case 1:
        if (id == -1)
            return g_manager->GetHandle(0)->Lookup();
        return g_manager->GetHandle(id)->Lookup();
    case 2: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* e = list.Get(i);
            WString key;
            FormatWideStringAlloc(&key, L"%s:tree%d", e->Name().Str(), id);
            void* result = g_map->FindHandle(key, 0);
            if (result)
                return result;
        }
        break;
    }
    case 3: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* e = list.Get(i);
            WString key;
            FormatWideStringAlloc(&key, L"%s:strangle%d", e->Name().Str(), id);
            void* result = g_map->FindHandle(key, 0);
            if (result)
                return result;
        }
        break;
    }
    case 4: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* e = list.Get(i);
            WString key;
            FormatWideStringAlloc(&key, L"%s:minion%d", e->Name().Str(), id);
            void* result = g_map->FindHandle(key, 0);
            if (result)
                return result;
        }
        break;
    }
    case 5: {
        EntityList list;
        List_CollectFiltered(&list, 0, 1);
        int count = list.Count();
        for (int i = 0; i < count; ++i) {
            Entity* e = list.Get(i);
            WString key;
            FormatWideStringAlloc(&key, L"%s:amgrenade%d", e->Name().Str(), id);
            void* result = g_map->FindHandle(key, 0);
            if (result)
                return result;
        }
        break;
    }
    }
    return 0;
}
