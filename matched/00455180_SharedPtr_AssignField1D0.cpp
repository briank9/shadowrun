// STATUS: MATCH
// DOES: [Menus] Sets the map on the screen of a dedicated server.
// NAME: CDedicatedServerGateway::SetMapName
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
struct Owner {
    char pad[0x1d0];
    SharedPtr field;
    char pad2[0x1fd - 0x1d0 - sizeof(SharedPtr)];
    bool dirty;
    void AssignField1D0(const SharedPtr&);
};

// FUNCTION: 00455180
void Owner::AssignField1D0(const SharedPtr& value) {
    field.Assign(value);
    dirty = true;
}
