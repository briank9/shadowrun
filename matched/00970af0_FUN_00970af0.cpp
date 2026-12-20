// STATUS: 16.8%
// FUNCTION: 00970af0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HeapTag { int x; };
extern HeapTag* g_heap;
void* __stdcall Mem_Alloc(unsigned int bytes, HeapTag* heap);
void __stdcall Mem_Free(void* p, HeapTag* heap);
inline void* operator new[](unsigned int bytes, HeapTag* heap) { return Mem_Alloc(bytes, heap); }
inline void operator delete[](void*, HeapTag*) {}

struct MapNode { int pad[4]; float val; };
struct Map {
    int pad0;
    MapNode* end;
    MapNode** Find(MapNode** out, void* key);
};
struct Arg1 {
    char pad[0x754];
    Map map;
};
struct Obj {
    char pad0[0x150];
    int* items;     // +0x150
    char pad1[0x8];
    int count;      // +0x15c
    int BuildWeights(float** outArr, Arg1* arg1);
};
void* __cdecl Ref_Copy(void** out, int* item); // 0x469880

int Obj::BuildWeights(float** outArr, Arg1* arg1) {
    int n = count;
    float* arr = new (g_heap) float[n];
    if (!arr) throw std::bad_alloc();
    *outArr = arr;
    for (int i = 0; i < n; ++i) {
        void* ref = 0;
        float def = 0.0f;
        Ref_Copy(&ref, &items[i]);
        MapNode* node = 0;
        arg1->map.Find(&node, ref);
        if (ref) {
            long* rc = (long*)((char*)ref - 4);
            if (InterlockedDecrement(rc) == 0)
                Mem_Free(rc, g_heap);
        }
        float v = (node != arg1->map.end) ? node->val : def;
        if (v < 0.0f) v = 0.0f;
        else if (v > 1.0f) v = 1.0f;
        (*outArr)[i] = v;
    }
    return n;
}
