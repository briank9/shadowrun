// STATUS: 13.9%
// COMPILER: 1310
// FUNCTION: 00b1dfa0
struct Listener {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void OnRemove(void* a, void* b, void* island, void* pair); // 0x1c
};

struct Entity {
    unsigned char pad0[0x10];
    int body;           // 0x10
    unsigned char pad1[0x54];
    unsigned short idx; // 0x68
    unsigned char pad2[0x26];
    void* island;       // 0x90
    unsigned char pad3[0x14];
    unsigned char motionType; // 0xa8
};

struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
        return *this;
    }
};

struct Pair64 {
    float f0;
    Entity* a;
    Entity* b;
    float f0c;
    int i10;
    int i14;
    Listener* listener; // 0x18
    int pad1c;
    Vec4 v0;            // 0x20
    Vec4 v1;            // 0x30

    __forceinline Pair64& operator=(const Pair64& o) {
        f0 = o.f0;
        a = o.a;
        b = o.b;
        f0c = o.f0c;
        i10 = o.i10;
        i14 = o.i14;
        listener = o.listener;
        v0 = o.v0;
        v1 = o.v1;
        return *this;
    }
};

struct PairArray {
    Pair64* data;
    int size;
};

struct StateArr {
    unsigned char* data;
};

void __stdcall Havok_RemovePairs(void* targetIsland, StateArr* states, PairArray* arr)
{
    for (int i = arr->size - 1; i >= 0; --i) {
        Pair64* p = &arr->data[i];
        if ((p->a->island == targetIsland && states->data[p->a->idx] == 8) ||
            (p->b->island == targetIsland && states->data[p->b->idx] == 8)) {
            void* island = (p->a->motionType != 7) ? p->a->island : p->b->island;
            p->listener->OnRemove(&p->a->body, &p->b->body, island, &p->i10);
            arr->size--;
            arr->data[i] = arr->data[arr->size];
        }
    }
}
