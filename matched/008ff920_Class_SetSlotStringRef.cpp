// STATUS: MATCH
// DOES: [HUD] Sets the text of one icon of the game mode.
// NAME: HUDIcons_SetText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern void* g_allocator;
void __stdcall Free(void*, void*);

struct SharedPtr {
    char* ptr;
    long* Count() const { return reinterpret_cast<long*>(ptr - 4); }
    void Assign(const SharedPtr& other) {
        if (ptr && InterlockedDecrement(Count()) == 0) Free(ptr - 4, g_allocator);
        ptr = other.ptr;
        if (ptr) InterlockedIncrement(Count());
    }
};
struct Slot { int id; char pad[8]; SharedPtr name; };
struct Obj {
    char pad[0xb4];
    Slot** first;
    Slot** last;
    Slot* Find(int id) {
        for (Slot** it = first; it != last; ++it)
            if ((*it)->id == id) return *it;
        return 0;
    }
    void SetSlotStringRef(int, const SharedPtr&);
};

// FUNCTION: 008ff920
void Obj::SetSlotStringRef(int id, const SharedPtr& name) {
    Find(id)->name.Assign(name);
}
