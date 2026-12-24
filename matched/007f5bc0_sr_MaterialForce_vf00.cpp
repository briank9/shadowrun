// STATUS: MATCH
// DOES: [Physics] Destroys the record of how strongly a force acts on certain materials and frees its memory.
// NAME: sr::MaterialForce::DeletingDtor
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e86d8;

namespace sr {

struct PoolBase {
    virtual ~PoolBase() throw();
};

struct ListBuf {
    void* p;
    ~ListBuf() throw() {
        if (p != 0) {
            Mem_FreeOrRelease(p, g_heap_11e86d8);
        }
    }
};

// FUNCTION: 007f5bc0 ??_GMaterialForce@sr@@UAEPAXI@Z
struct MaterialForce : PoolBase {
    char pad_0[0x44];
    ListBuf list_data;

    virtual ~MaterialForce() throw() {}
    static void operator delete(void* p) {
        Mem_FreeOrRelease(p, g_heap_11e86d8);
    }
};

static MaterialForce g_material_force;

}  // namespace sr
