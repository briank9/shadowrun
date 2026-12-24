// STATUS: MATCH
// DOES: [Animation] Loads the animation states of an object from its resource.
// NAME: sr::Object::LoadAnimationResource
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_arrHeap;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_arrHeap); }

struct IoResource {
    int pad[0xe];
    IoResource(unsigned __int64* id, int a, int b);   // 0x489c90
    ~IoResource();                                    // 0x489820
};
struct Elem {
    int pad[6];
    ~Elem();
};
struct ElemVec {
    int count;
    int reserved;
    Elem* data;
    int capacity;
    ElemVec() : count(0), reserved(0), data(0), capacity(0) {}
    ~ElemVec() { delete[] data; }
};
struct ClassInfo;
extern ClassInfo* g_classInfo;
struct SerObj {
    void DispatchToChildren(void* a, void* b, ElemVec* v);   // 0x4b0d80
};
SerObj* Serial_CreateObjectFromClass(IoResource* r, int a, int b, ClassInfo* c);

struct Loader {
    char pad_0[0x248];
    int f248[4];
    int f258;
    SerObj* Open(unsigned __int64 id, int arg);
};

// FUNCTION: 008e3df0
SerObj* Loader::Open(unsigned __int64 id, int arg)
{
    IoResource res(&id, 1, 1);
    SerObj* o = Serial_CreateObjectFromClass(&res, arg, 4, g_classInfo);
    ElemVec v;
    o->DispatchToChildren(&f258, f248, &v);
    return o;
}
