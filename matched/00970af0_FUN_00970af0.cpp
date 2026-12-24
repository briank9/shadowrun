// STATUS: MATCH
// NOTE: the Tn (x ? x : x) calls are a no-code knob (register weights).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Sets a row of animation values by name, each kept between 0 and 1.
// NAME: Animation_SetValuesByName
#include <new>
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HeapTag { int x; };
extern HeapTag* g_heap;
void* __stdcall Mem_Alloc(unsigned int bytes, HeapTag* heap) throw();
void __stdcall Mem_Free(void* p, HeapTag* heap) throw();
inline void* operator new[](unsigned int bytes, HeapTag* heap) throw() { return Mem_Alloc(bytes, heap); }
struct Ref {
    char* p;
    __forceinline void Release() { if (p && InterlockedDecrement((long*)(p - 4)) == 0) Mem_Free(p - 4, g_heap); }
    ~Ref() { Release(); }
};
struct Key { int k; };
Ref __cdecl Ref_Copy(const Key& k) throw(); // 0x469880
struct MapNode { int pad[4]; float val; };
struct Iter { MapNode* n; };
struct Map {
    int pad0;
    MapNode* end;
    Iter __thiscall Find(const Ref& key) const throw();
    __forceinline float Get(const Key& k, float def) { Iter it = Find(Ref_Copy(k)); if (it.n != end) return it.n->val; return def; }
};
struct Arg1 { char pad[0x754]; Map map; };
__forceinline float Clamp(float v, float lo, float hi) { if (v < lo) v = lo; else if (v > hi) v = hi; return v; }
__forceinline float* AllocN(int n) { float* p = new (g_heap) float[n]; if (!p) throw std::bad_alloc(); return p; }
struct Obj {
    char pad0[0x150];
    Key* items;     // +0x150
    char pad1[0x8];
    int count;      // +0x15c
    int BuildWeights(float** outArr, Arg1* arg1);
};
// FUNCTION: 00970af0
int Obj::BuildWeights(float** outArr, Arg1* arg1) {
    const int n = count;
    *outArr = AllocN(n);
    for (int i = 0; i < n; ++i) {
        float v = 0.0f; Iter it = arg1->map.Find(Ref_Copy(Tn(items + i)[0])); if (it.n != arg1->map.end) v = it.n->val;
        v = Clamp(v, 0.0f, 1.0f);
        (*outArr)[i] = v;
    }
    return n;
}
