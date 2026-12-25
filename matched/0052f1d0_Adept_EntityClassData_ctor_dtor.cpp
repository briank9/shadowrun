// STATUS: MATCH
// NAME: Adept::EntityClassData::~EntityClassData
// DOES: [Objects] Destroys the class data of an entity with its array of components.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Element { int value; ~Element(); };
struct Base {
    virtual ~Base();
    char pad[0x48 - 4];
};
struct EntityClassData : Base {
    Element* data;
    ~EntityClassData();
};

// FUNCTION: 0052f1d0
EntityClassData::~EntityClassData() {
    delete[] data;
}
