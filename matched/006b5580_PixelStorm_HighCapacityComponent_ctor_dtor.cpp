// STATUS: MATCH
// DOES: [Particles] Destroys a large group of particles.
// NAME: PixelStorm::HighCapacityComponent::~HighCapacityComponent
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                          // 0x011e86e0
extern void* g_heap;                                   // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void operator delete[](void*, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    int Capacity() const { return capacity; }
    ~Array() { if (data) delete[] data; }

    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) {
                    --c;
                    nd[c] = data[c];
                }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.Capacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) {
        Reserve(n, count);
        count = n;
    }
};

namespace PixelStorm {
struct Handle {
    unsigned value;
    Handle() throw() : value(0) {}
    Handle& operator=(const Handle& rhs) { value = rhs.value; return *this; }
};
struct HighCapacityComponent;
struct Manager {
    void Remove(HighCapacityComponent*);              // 0x6b3a20
};
extern Manager* g_manager;                            // 0x1941a58
struct BakedComponent {
    virtual ~BakedComponent();                        // 0x6ba280
    char pad4[0x270 - 4];
};
struct HighCapacityComponent : BakedComponent {
    char pad270[0x28c - 0x270];
    int active;
    Vec<Handle> handles;
    Vec<int> indices;
    Vec<float> values;
    int field2c0;
    virtual ~HighCapacityComponent();
};

// FUNCTION: 006b5580
HighCapacityComponent::~HighCapacityComponent()
{
    g_manager->Remove(this);
    handles.SetCount(0);
    values.SetCount(0);
    active = 0;
}
}
