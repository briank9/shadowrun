// STATUS: 27.3% (from twin 00b878d9)
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct Entry {
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
};
struct Map {
    int count;
    Entry** data;
    int Find(void* key);
    void Remove(int index);
};
extern Map* g_map;
extern char g_lock[];

// FUNCTION: 00ba8cb6
void __stdcall FUN_00ba8cb6(void* key)
{
    EnterCriticalSection(g_lock);
    Map* map = g_map;
    int index = map->Find(key);
    if (index >= 0) {
        map->data[index]->Release();
        g_map->Remove(index);
    }
    LeaveCriticalSection(g_lock);
}
