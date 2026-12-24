// STATUS: MATCH
// DOES: [AI] Gives an AI character a new list of points, together with one value.
// NAME: sr::srAIEntity::SetPoints
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};
struct F3 { float x, y, z; F3& operator=(const F3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Obj {
    char pad[0x233];
    bool dirty;              // +0x233
    Array<F3> arr;           // +0x234
    float val;               // +0x23c
    void Set(const Array<F3>& a, const float& v);
};
// FUNCTION: 00954790
void Obj::Set(const Array<F3>& a, const float& v) {
    dirty = true;
    arr.Resize(0);
    arr = a;
    val = v;
}
