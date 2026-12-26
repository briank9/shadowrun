// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Removes a transport from the list by its name and gives it back, guarded for several threads.
// NAME: XuiUnregisterTransport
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

// FUNCTION: 00b878d9
void __stdcall Map_RemoveEntryLocked(void* key)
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
