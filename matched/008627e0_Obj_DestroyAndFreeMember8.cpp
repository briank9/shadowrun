// STATUS: MATCH
// DOES: [Network] Destroys the store of the versions of the world state with its list.
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();
struct Storage {
    int count;
    void* data;
    void Clear() throw();
    ~Storage() {
        Clear();
        Free(data, g_allocator);
        data = 0;
    }
};
struct Obj {
    int field;
    Storage storage;
    void Release();
    ~Obj();
};

// FUNCTION: 008627e0
Obj::~Obj() {
    Release();
}
