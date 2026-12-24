// STATUS: MATCH
// DOES: [Objects] Finds an object of the level by its name.
// NAME: NamedObjects_FindByName
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct String { bool Blank() const; };
struct Handle { void* Resolve() throw(); };
struct Node { char pad[0x10]; Handle handle; };
struct Iterator { Node* p; Iterator(); };
struct Guard {
    void* p;
    Guard(void* p) : p(p) { EnterCriticalSection(p); }
    ~Guard() { LeaveCriticalSection(p); }
};
struct Map {
    int pad;
    Node* head;
    int count;
    char lock[24];
    Iterator Find(const String&) throw();
    void* LockedFindHandle(const String&, bool);
};

// FUNCTION: 004b7160
void* Map::LockedFindHandle(const String& key, bool allowBlank)
{
    if (key.Blank() && !allowBlank)
        return 0;
    Guard guard(lock);
    Node* it = Find(key).p;
    if (it == head)
        return 0;
    return it->handle.Resolve();
}
