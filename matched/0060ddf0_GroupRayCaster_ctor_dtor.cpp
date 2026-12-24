// STATUS: 47.8% Resize in sister 0057e2d0 form, align(16) Elem80 with vdtor + vec ctor/dtor, count-cookie delete, correct vdtor vtable slot; left: copy loop IV/register choice, out-of-line delete[] on one path. A variant with the WRONG vtable slot scores 62.0% by alignment luck (not installed).
// DOES: [Physics] Constructor of the group ray caster: runs the base constructor, sizes the array of casters to the count the base set up and makes every element point back to this object.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void operator delete[](void* p);   // 0x4011db

struct Sub60 {
    char data[0x50];
    Sub60& operator=(const Sub60& o);   // 0x60d2e0
};

struct GroupRayCaster;

struct __declspec(align(16)) Elem80 {
    float f04;                 // 0x04
    char pad08[0x08];
    Sub60 sub;                 // 0x10
    int i60;                   // 0x60
    char pad64[0x0c];
    GroupRayCaster* owner;     // 0x70
    char pad74[0x0c];

    Elem80();                  // 0x60b8f0
    virtual void v0();
    virtual ~Elem80();         // 0x60b920
    Elem80& operator=(const Elem80& o) {
        f04 = o.f04;
        sub = o.sub;
        i60 = o.i60;
        owner = o.owner;
        return *this;
    }
};

__forceinline void DeleteElems(Elem80* p) {
    if (p) {
        if (((int*)p)[-4] != 0) delete[] p;
        else operator delete[]((int*)p - 4);
    }
}
__forceinline void DeleteElems2(Elem80* p) {
    if (p) {
        if (((int*)p)[-4] != 0) delete[] p;
        else Mem_FreeOrRelease((int*)p - 4, g_heap);
    }
}

struct Array80 {
    Elem80* data;
    int capacity;
    Array80() : data(0), capacity(0) {}
    ~Array80() { DeleteElems(data); }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Elem80* nd = new (g_allocDesc) Elem80[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                DeleteElems(data);
            }
            data = nd;
        } else {
            DeleteElems2(data);
            data = 0;
        }
        capacity = n;
    }
};

struct Base_60d640 {
    virtual ~Base_60d640();
    int count;         // +0x04
    char pad08[0x08];
    Base_60d640(int a1);   // 0x60d640
};

struct GroupRayCaster : Base_60d640 {
    Array80 arr;       // +0x10
    GroupRayCaster(int a1);
};

// FUNCTION: 0060ddf0
GroupRayCaster::GroupRayCaster(int a1) : Base_60d640(a1) {
    arr.Resize(count);
    for (int i = 0; i < count; ++i) {
        arr.data[i].owner = this;
    }
}
