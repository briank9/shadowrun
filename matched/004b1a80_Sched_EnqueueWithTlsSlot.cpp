// STATUS: MATCH
// DOES: [Animation] Plays a single animation from a start to an end time with a blend at the beginning.
// NAME: Anim::SingleAnimation::Play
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
    __forceinline void Grow(int i) { if (i >= capacity) Resize(i + 1); }
};

struct Id8 {
    int a, b;
    Id8() {}
    Id8(const Id8& o) : a(o.a), b(o.b) {}
    Id8& operator=(const Id8& o) { a = o.a; b = o.b; return *this; }
    bool operator!=(const Id8& o) const { return a != o.a || b != o.b; }
};
extern Id8 g_nullId;   // 0x01277b08

struct Rig {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void Start(int a, int b, int c);   // +0x30
    virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void v11();
    virtual float Rate();                      // +0x48
    int pad_4;
    Id8 id;      // +0x08
    void Setup(int a, int b, int c);   // 0x004b2850
};

struct HolderState {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void SetTime(float t, int f);      // +0x30
    virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual float Duration();                  // +0x50
    char b4[4];
    char b8;
    char b9;
    char ba;
    char pad_b[9];
    int f14;
    char b18;
    char b19;
    char pad_1a[10];
    Rig* rig;    // +0x24
    int f28;
    char f2c;
    char f2d;
    char pad_2e[2];
    float f30;
};

void __stdcall w_TlsSetValue(void* v);   // 0x004663b0
HolderState* Anim_CreateHolderState();   // 0x004a8680
Rig* Anim_CreateRig();                   // 0x004b3380

inline float Clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }

struct Sched {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual void Update(int a);                // +0x68
    int pad_4[2];
    float fc;        // +0x0c
    float f10;       // +0x10
    int index;       // +0x14
    int pad_18;
    float f1c;
    float f20;
    int f24;
    bool b28;
    char pad_29[3];
    Array<HolderState*> holders;   // +0x2c
    char pad_34[0x18];
    void* tls;                     // +0x4c
    HolderState* Cur() { return holders.data[index]; }
    bool Enqueue(const Id8* id, int a, int b, int c, int d, float t0, float t1, int frames, bool flag);
};

// FUNCTION: 004b1a80
bool Sched::Enqueue(const Id8* id, int a, int b, int c, int d, float t0, float t1, int frames, bool flag)
{
    Rig* rig;
    if (index == -1) {
        index = holders.capacity;
        holders.Grow(index);
        w_TlsSetValue(tls);
        HolderState* h = Anim_CreateHolderState();
        w_TlsSetValue(0);
        h->f28 = 0;
        h->b8 = 1;
        h->ba = 1;
        holders.data[index] = h;
        w_TlsSetValue(tls);
        rig = Anim_CreateRig();
        w_TlsSetValue(0);
        holders.data[index]->rig = rig;
    } else {
        rig = holders.data[index]->rig;
    }
    Id8 v = *id;
    if (v != g_nullId) {
        rig->id = v;
        rig->Start(b, c, d);
    } else if (a) {
        rig->id = g_nullId;
        rig->Setup(a, b, c);
    }
    f1c = t0;
    f20 = t1;
    f24 = frames;
    b28 = flag;
    float r = rig->Rate();
    if (r > 0.0f)
        Cur()->f30 = (float)frames / 30.0 / r;
    HolderState* e = Cur();
    e->f30 = Clamp(e->f30, 0.0f, 1.0f);
    Cur()->f2d = flag;
    Cur()->f14 = 0x7fffffff;
    Cur()->b19 = 1;
    if (Cur()->Duration() == 0.0f) {
        fc = 0.0f;
        f10 = 0.0f;
    } else {
        fc = t0 / Cur()->Duration();
        fc = Clamp(fc, 0.0f, 1.0f);
        if (t1 < 0.0f)
            f10 = 0.99f;
        else
            f10 = t1 / Cur()->Duration();
        float v = f10, lo = fc;
        f10 = (double)v < (double)lo ? lo : ((double)v > 0.9900000095367432 ? 0.99f : v);
    }
    Cur()->SetTime(fc, 1);
    Update(0);
    return true;
}
