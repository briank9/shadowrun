// STATUS: MATCH
// DOES: [Menus] Sets the server name on the screen of a dedicated server.
// NAME: CDedicatedServerGateway::SetServerName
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
    char pad[0xa8];
    SharedPtr field;
    char pad2[0x1fd - 0xa8 - sizeof(SharedPtr)];
    bool dirty;
    void AssignRefCounted(const SharedPtr&);
};

// FUNCTION: 004550a0
void Owner::AssignRefCounted(const SharedPtr& value) {
    field.Assign(value);
    dirty = true;
}
