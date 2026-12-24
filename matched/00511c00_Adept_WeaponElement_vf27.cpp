// STATUS: MATCH
// DOES: [Rendering] Adds a further mesh to a model.
// NAME: Adept::RootJointElement::AddExtraMesh
struct AllocDesc { int d; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __cdecl operator new[](unsigned size, AllocDesc& d);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }

struct Node;
struct NodeRef {
    unsigned handle;
    NodeRef() throw();
    ~NodeRef();
    NodeRef& operator=(const NodeRef&);
    void Assign(Node*);
};
struct ResId {
    unsigned a, b;
    ResId() throw();
};
extern ResId g_nullResId;

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int count = n < capacity ? n : capacity;
                while (count) {
                    --count;
                    next[count] = data[count];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

namespace Adept {
struct WeaponElement {
    char pad[0x228];
    Array<ResId> ids;
    Array<NodeRef> nodes;
    void vf27(Node*);
};

// FUNCTION: 00511c00
void WeaponElement::vf27(Node* node) {
    int index = ids.capacity;
    ids.Resize(index + 1);
    ids.data[index] = g_nullResId;
    nodes.Resize(index + 1);
    nodes.data[index].Assign(node);
}
}
