// STATUS: MATCH
// sr::PlayerProfile::ReadProfile(Bitstream*): counterpart of Config::Serialize (0073ffa0), versions 18 to 20.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NAME: sr::PlayerProfile::ReadProfile
// DOES: [Data] Loads a saved player profile (settings, options and stored records) from a bit stream.
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Heap { void* handle; };
extern Heap g_heapVal;                                // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, Heap heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
// The unused references emit no code. They only add symbols to every inlined copy, which decides the
// [data + ofs] operand order in the ProfileRecord copy loops (17 to 24 of them work, 13 to 16 fix one loop).
inline void operator delete[](void* p) {
  void *const &u0 = g_heap, *const &u1 = g_heap, *const &u2 = g_heap, *const &u3 = g_heap, *const &u4 = g_heap;
  void *const &u5 = g_heap, *const &u6 = g_heap, *const &u7 = g_heap, *const &u8 = g_heap, *const &u9 = g_heap;
  void *const &u10 = g_heap, *const &u11 = g_heap, *const &u12 = g_heap, *const &u13 = g_heap, *const &u14 = g_heap;
  void *const &u15 = g_heap, *const &u16 = g_heap, *const &u17 = g_heap, *const &u18 = g_heap, *const &u19 = g_heap;
  Mem_FreeOrRelease(p, g_heap);
}
inline void* operator new[](unsigned int bytes, Heap& h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) {
    if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n);
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_heapVal) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = o.data[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Param { int a, b; };

template<class T>
__forceinline void Array<T>::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        T* nd = new (g_heapVal) T[n];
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

struct ProfileRecord {
    unsigned __int64 id;
    WS slot;
    ProfileRecord();
    ~ProfileRecord();
    ProfileRecord& operator=(const ProfileRecord& o) {
        id = o.id;
        slot = o.slot;
        return *this;
    }
};
typedef unsigned char Byte;
struct Bitstream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void Begin();
    void Read(Byte*);                 // 0x65d500
    void Read(bool*);                 // 0x65cca0
    void Read(int*);                  // 0x65d2a0
    void Read(unsigned short*);       // 0x65d480
    int ReadInt() {  // used for c8 only: gives it the slot of the copy-loop counter
         int t; Read(&t); return t; }
    void ReadU64(unsigned __int64*);  // 0x65d3a0
    void ReadSlot(WS*);               // 0x67bf10
    void End();                       // 0x65d1c0
};

static __declspec(noinline) void ReadArray(Bitstream* s, Array<ProfileRecord>& a) {
    Byte n;
    s->Read(&n);
    a.Resize(n);
    for (int i = 0; i < n; i++) {
        s->ReadU64(&a.data[i].id);
        s->ReadSlot(&a.data[i].slot);
    }
}
struct PlayerProfile {
    char pad[12];
    bool fC, fD;
    int mask;
    WS name;
    Param options[4];
    bool f38, f39, f3a;
    int x, y, volumeA, volumeB;
    int pad4c[2];
    bool f54;
    char pad55[0x98 - 0x55];
    struct Identifier { unsigned __int64 value; Identifier() : value(0x8000000000000000ui64) {} } id;
    char padA0[3];
    bool fA3;
    Array<Param> first, second;
    int fB4, fB8;
    bool fBC;
    int fC0, fC4, fC8, fCC;
    int values[7];
    int fEC, fF0;
    bool fF4, fF5, fF6, fF7;
    Param fF8;
    int f100;
    bool f104, f105, f106;
    Array<ProfileRecord> left, right;
    void ReadProfile(Bitstream* s);
    void Config_InitDefaults(bool resetName);
};

// FUNCTION: 00742c90
void PlayerProfile::ReadProfile(Bitstream* s)
{
    s->Begin();
    Byte version = 0;
    s->Read(&version);
    if (version != 18 && version != 19 && version != 20) {
        Config_InitDefaults(false);
        s->End();
        return;
    }
    Byte a0 = 0;
    s->Read(&a0);
    Byte newX = 0;
    s->Read(&newX);
    Byte volA = newX, volB = newX;
    if (version >= 1) {
        s->Read(&volA);
        if (version >= 15) s->Read(&volB);
        else volB = volA;
    }
    Byte b0 = 0, a1 = 1, b1 = 0, a2 = 1, b2 = 0, a3 = 1, b3 = 0, flag38 = 0, flagA3 = 0;
    Array<Param> paramsA, paramsB;
    s->Read(&b0);
    s->Read(&a1);
    s->Read(&b1);
    s->Read(&a2);
    s->Read(&b2);
    s->Read(&a3);
    s->Read(&b3);
    s->Read(&flag38);
    s->Read(&flagA3);
    {
        Byte n;
        s->Read(&n);
        paramsA.Resize(n);
        for (int i = 0; i < n; ++i) {
            Byte a, b;
            s->Read(&a);
            s->Read(&b);
            paramsA.data[i].a = a;
            paramsA.data[i].b = b;
        }
        s->Read(&n);
        paramsB.Resize(n);
        for (int i = 0; i < n; ++i) {
            Byte a, b;
            s->Read(&a);
            s->Read(&b);
            paramsB.data[i].a = a;
            paramsB.data[i].b = b;
        }
    }
    bool flagBC = false;
    int c0 = 0;
    s->Read(&flagBC);
    s->Read(&c0);
    unsigned short ec = 256;
    s->Read(&ec);
    if (ec < 32) ec = 256;
    Byte f0 = 2;
    s->Read(&f0);
    if (f0 > 4) f0 = 4;
    Byte newY = 2, b4 = 0, b8 = 0;
    s->Read(&newY);
    s->Read(&b4);
    s->Read(&b8);
    Byte old0 = 0, old1 = 0, old2 = 2;
    Byte v0 = 8, v1 = 8, v2 = 8, v3 = 8, v4 = 8;
    Byte e4 = 0, e8 = 1;
    s->Read(&old0);
    s->Read(&old1);
    s->Read(&old2);
    s->Read(&v0);
    s->Read(&v1);
    s->Read(&v2);
    s->Read(&v3);
    s->Read(&v4);
    s->Read(&e4);
    s->Read(&e8);
    int newMask = 0;
    bool flagC = false, flagD = false;
    int old3 = 0, c4 = 0x7fffffff;
    s->Read(&newMask);
    s->Read(&flagC);
    s->Read(&flagD);
    s->Read(&old3);
    s->Read(&c4);
    int c8 = s->ReadInt();
    int cc = 0;
    s->Read(&cc);
    Param audio;                      // a pair local: its slot is shared with the bad_alloc temporaries
    audio.a = 2;
    audio.b = 2;
    if (version == 18) {
        Byte val;
        s->Read(&val);
        audio.b = audio.a = val;
    } else if (version >= 19) {
        Byte val;
        s->Read(&val);
        audio.a = val;
        s->Read(&val);
        audio.b = val;
    }
    Array<ProfileRecord> recordsA, recordsB;
    ReadArray(s, recordsA);
    ReadArray(s, recordsB);
    s->Read(&fF4);
    s->Read(&fF5);
    s->Read(&fF6);
    s->Read(&fF7);
    s->Read(&f39);
    s->Read(&f3a);
    Byte n100 = 16, n104 = 1, n105 = 1, n106 = 0;
    if (version >= 20) {
        s->Read(&n100);
        s->Read(&n104);
        s->Read(&n105);
        s->Read(&n106);
    }
    s->End();
    fF8 = audio;
    fCC = cc;
    fC8 = c8;
    options[0].a = a0; options[0].b = b0;
    options[1].a = a1; options[1].b = b1;
    options[2].a = a2; options[2].b = b2;
    options[3].a = a3; options[3].b = b3;
    f38 = flag38 == 1;
    x = newX;
    y = newY;
    volumeA = volA;
    volumeB = volB;
    fA3 = flagA3 == 1;
    first = paramsA;
    second = paramsB;
    fB4 = b4;
    fB8 = b8;
    fBC = flagBC;
    fC0 = c0;
    fEC = ec;
    fF0 = f0;
    int* p = values;
    p[0] = v0;
    p[1] = v1;
    p[2] = v2;
    p[3] = v3;
    p[4] = v4;
    p[5] = e4;
    p[6] = e8;
    mask = newMask;
    fC = flagC;
    fD = flagD;
    fC4 = c4 & 7;
    left = recordsA;
    right = recordsB;
    f100 = n100;
    f104 = n104 != 0;
    f105 = n105 != 0;
    f106 = n106 != 0;
}
