// STATUS: 25.3%
// FLAGS: /O2 /Gy /EHa /arch:SSE2 /MD
// FUNCTION: 0060ddf0
extern "C" void* __cdecl operator new[](unsigned size, void* tag);
extern "C" void __cdecl operator delete[](void* p);
extern char g_tag_11e86e0[];
extern char g_f304a8[];
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Sub60 {
    char data[0x50];
    Sub60& operator=(const Sub60& o);
};

struct GroupRayCaster;

struct Elem80 {
    float f00;         // 0x00
    char pad04[0x08];
    Sub60 sub;         // 0x0c
    int i5c;           // 0x5c
    char pad60[0x0c];
    int i6c;           // 0x6c
    GroupRayCaster* owner; // 0x70
    char pad74[0x0c];

    Elem80();
    ~Elem80();
    Elem80& operator=(const Elem80& o) {
        f00 = o.f00;
        sub = o.sub;
        i5c = o.i5c;
        i6c = o.i6c;
        return *this;
    }
};

struct Array80 {
    Elem80* data;
    int size;

    Array80() : data(0), size(0) {}
    ~Array80() {
        if (data) {
            delete[] data;
        }
    }

    __forceinline void SetSize(int n) {
        if (n != size) {
            Elem80* next = 0;
            if (n > 0) {
                next = new (g_tag_11e86e0) Elem80[n];
                if (data) {
                    int m = (n < size) ? n : size;
                    for (int i = m - 1; i >= 0; --i) {
                        next[i] = data[i];
                    }
                    delete[] data;
                }
            } else if (data) {
                delete[] data;
            }
            data = next;
            size = n;
        }
    }
};

struct Base_60d640 {
    virtual void v0();
    int count;         // +0x04
    char pad08[0x08];
    Base_60d640(int a1);
};

struct GroupRayCaster : Base_60d640 {
    Array80 arr;       // +0x10

    GroupRayCaster(int a1);
};

GroupRayCaster::GroupRayCaster(int a1) : Base_60d640(a1) {
    arr.SetSize(count);
    for (int i = 0; i < count; ++i) {
        arr.data[i].owner = this;
    }
}
