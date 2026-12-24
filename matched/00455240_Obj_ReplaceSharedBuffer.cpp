// STATUS: MATCH
// DOES: [Menus] Probably: sets a further text on the screen of a dedicated server and works it into its final form.
// NAME: CDedicatedServerGateway::SetExtraText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern void* g_allocator;
void __stdcall Free(void*, void*);

struct SharedPtr {
    char* ptr;
    void Update();
    long* Count() const { return reinterpret_cast<long*>(ptr - 4); }
    void Assign(const SharedPtr& other) {
        if (ptr && InterlockedDecrement(Count()) == 0) Free(ptr - 4, g_allocator);
        ptr = other.ptr;
        if (ptr) InterlockedIncrement(Count());
    }
};
struct Owner {
    char pad[0x1d8];
    SharedPtr field;
    char pad2[0x1fd - 0x1d8 - sizeof(SharedPtr)];
    bool dirty;
    void ReplaceSharedBuffer(const SharedPtr&);
};

// FUNCTION: 00455240
void Owner::ReplaceSharedBuffer(const SharedPtr& value) {
    field.Assign(value);
    field.Update();
    dirty = true;
}
