// STATUS: MATCH
// DOES: [Rendering] Resizes the list of records that hold what can be seen through a portal: keeps the first records and frees the old storage.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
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
    void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
};
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Mat44 { float m[16]; Mat44& operator=(const Mat44& o) { m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11]; m[12] = o.m[12]; m[13] = o.m[13]; m[14] = o.m[14]; m[15] = o.m[15]; return *this; } };

// The compiler makes the copies (004d1c00, 004d1ce0, 004d1e00), the constructor 004d1bd0 and the destructors 004d0fc0 and
// 004d1000 from these types. It sees their bodies here, which decides the reload order after the copy loop.
struct PlaneList { int first, count; Array<Vec4> items; PlaneList() : first(0), count(0) {} };
struct MatrixList { int first, count; Array<Mat44> items; MatrixList() : first(0), count(0) {} };
struct MatrixNumberList : MatrixList { Array<int> numbers; };
struct ViewRegion {
    int kind;
    PlaneList planes;
    MatrixNumberList matrices;
    int portal;
    char used;
    ViewRegion() : kind(0), portal(-1), used(0) {}
};

// FUNCTION: 004d1ef0
template void Array<ViewRegion>::ResizeKeep(int n, int keep);
