// STATUS: MATCH
// DOES: [Animation] Hands the weights of up to eight blend shapes that a shape uses to the shader.
// NAME: Elemental::IndexedPrimitive::AddBlendShapeWeights
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& Zero4() { static Vec4 v(0.0f, 0.0f, 0.0f, 0.0f); return v; }

template<class T> struct Array {
    T* data;
    int capacity;
    Array(int n) : capacity(n), data(0) { data = new (g_allocDesc) T[n]; }
    ~Array() throw() { if (data) delete[] data; }
};

struct Table;
struct TableIndex {
    void Compute(Table* t, float** out);
};
struct Registry {
    int Register(Table* t, int key, Array<Vec4>* a, int count);
};
struct Finder {
    TableIndex* Find(Table* t, int key);
};

namespace Elemental {
struct PatchPrimitive {
    char pad_0[0x110];
    int* field_110;
    int field_114;
    int Count() const { return field_114; }
    bool vf1A(Table* t, Registry* reg, Finder* f);
};

// FUNCTION: 005771b0
bool PatchPrimitive::vf1A(Table* t, Registry* reg, Finder* f)
{
    Array<Vec4> a(2);
    a.data[0] = a.data[1] = Zero4();
    TableIndex* e = f->Find(t, 0x34);
    if (e != 0) {
        float* src;
        e->Compute(t, &src);
        for (int i = 0; i < Count(); i++) {
            if (i >= 8) break;
            ((float*)a.data)[i] = src[field_110[i]];
        }
    }
    if (reg->Register(t, 0x34, &a, -1) == 0)
        return false;
    return true;
}
}
