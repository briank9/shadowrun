// STATUS: MATCH
// DOES: [Rendering] Sets the value of a constant that all shaders are compiled with.
// NAME: Shader_SetConstantText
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
struct Record {

    SharedPtr field;
    char pad[24];
};
struct Table {
    Record* Lookup(int);
    void AssignField18(int, const SharedPtr&);
};

// FUNCTION: 00538660
void Table::AssignField18(int index, const SharedPtr& value) {
    Lookup(index)->field.Assign(value);
}
