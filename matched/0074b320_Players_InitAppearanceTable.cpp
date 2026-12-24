// STATUS: MATCH
// DOES: [Menus] Copies the control settings of the four local players into the settings page; empty places get default values.
// NAME: SettingsControls_CopyFromProfiles
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 { int a, b; };
struct Array {
    E8* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const E8* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) E8[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else {
                if (data) { delete[] data; capacity = 0; data = 0; }
            }
        }
        return *this;
    }
};

struct Slot { int v; Slot(int x) : v(x) {} Slot(const Slot& o) : v(o.v) {} };
struct CacheEntry {
    char pad_0[0x18]; int a; int pad_1c; int b; int c; int h; int pad_2c; int i; int j;
    bool f1, f2, f3; char pad_3b; int d; int e; int f; int g;
    char pad_4c[0xa4 - 0x4c]; Array arrA; Array arrB; int x; int y;
    bool CheckSlotFlag(Slot s);   // 0x73ff70
};
struct Cache { CacheEntry* GetOrCreate(const unsigned* idx); };   // 0x737990
extern Cache g_cache;                                // 0x1953dcc
extern void* g_users[4];                             // 0x153cdc0

struct Players {
    int pad_0;
    int a[4]; int b[4]; int c[4]; int d[4]; int e[4]; int f[4]; int g[4]; int h[4]; int i[4]; int j[4];
    Array arrA[4]; Array arrB[4];
    int x[4]; int y[4];
    bool f0[4]; bool f1[4]; bool f2[4]; bool f3[4];
};

// FUNCTION: 0074b320
void Players_InitAppearanceTable(Players* p) {
    for (int k = 0; k < 4; k++) {
        if (g_users[k] != 0) {
            unsigned idx = k;
            CacheEntry* e = g_cache.GetOrCreate(&idx);
            p->a[k] = e->a;
            p->b[k] = e->b;
            p->c[k] = e->c;
            p->d[k] = e->d;
            p->e[k] = e->e;
            p->f[k] = e->f;
            p->g[k] = e->g;
            p->h[k] = e->h;
            p->i[k] = e->i;
            p->j[k] = e->j;
            p->arrA[k] = e->arrA;
            p->arrB[k] = e->arrB;
            p->x[k] = e->x;
            p->y[k] = e->y;
            p->f0[k] = e->CheckSlotFlag(Slot(k));
            p->f1[k] = e->f1;
            p->f2[k] = e->f2;
            p->f3[k] = e->f3;
        } else {
            Array empty;
            p->a[k] = 1;
            p->b[k] = 1;
            p->c[k] = 0;
            p->d[k] = 2;
            p->e[k] = 2;
            p->f[k] = 0x32;
            p->g[k] = 0x32;
            p->h[k] = 1;
            p->i[k] = 1;
            p->j[k] = 0;
            p->arrA[k] = empty;
            p->arrB[k] = empty;
            p->x[k] = 0;
            p->y[k] = 0;
            p->f0[k] = true;
            p->f1[k] = false;
            p->f2[k] = true;
            p->f3[k] = true;
        }
    }
}
