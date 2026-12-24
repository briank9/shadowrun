// STATUS: MATCH (f874 rows read through a __forceinline ReadRow(Stream*, Array<OwnArray<Rec16> >* pa, int i) with a local ref a = *pa; this flipped the SIB order)
// DOES: [Characters] Loads the settings of a character: movement, health, essence, magic, tech and look from the game data.
// NAME: sr::Biped::Model::Load
struct Table;
extern Table* g_1957cdc;
struct Id {
    unsigned v;
    Id(const Id& src, Table* t);              // 0x48dec0
};
struct Stream {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual Stream& Read(void* dst, int size);
};
struct Ctx { char pad_0[0xc]; int count; };
struct AllocDesc { int x; };
extern AllocDesc* g_allocDesc;                        // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
namespace std {
class exception {
public:
    __declspec(dllimport) exception(const char* const& what, int);
    __declspec(dllimport) exception(const exception&);
    __declspec(dllimport) virtual ~exception();
    const char* m_what; int m_do;
};
class bad_alloc : public exception {
public:
    bad_alloc() : exception(s_what, 1) {}
    virtual ~bad_alloc() {}
    static const char* const s_what;
};
}
void* __stdcall Mem_AllocWithTlsHeap(unsigned int bytes, AllocDesc* d); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned int bytes, AllocDesc*& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
#pragma warning(disable: 4291)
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
};
// same array with constructors (elements of arrays, locals)
template<class T> struct OwnArray : Array<T> {
    OwnArray() { data = 0; capacity = 0; }
    ~OwnArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
    OwnArray& operator=(const OwnArray& o);           // 0x7ef5d0
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair(int x, int y) : a(x), b(y) {}
    Pair& operator=(const Pair& p) { a = p.a; b = p.b; return *this; }
    bool operator==(const Pair& p) const { return a == p.a && b == p.b; }
};
struct Key64 { __int64 v; Key64() : v(0) {} };
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();                           // 0x1c
    char pad4[0x18];
    float f1c;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct HObj { int vt; unsigned h; };
struct Handle {
    unsigned h;
    Handle() : h(0) {}
    __forceinline Target* Get() const { return (Target*)ResolveMid(&g_HandleTable[h & 0xffff], h); }
    __forceinline void Release() { Target* t = Get(); if (t) t->Release(); }
    __forceinline void Set(HObj* o) { if (o) h = o->h; else h = 0; }
};
struct Rec8 {
    float f; Handle h;
    Rec8& operator=(const Rec8& o) { f = o.f; h = o.h; return *this; }
};
struct Rec16 {
    float f; Key64 id;
    Rec16& operator=(const Rec16& o) { f = o.f; id = o.id; return *this; }
};
struct V3 { float x, y, z; void Fill(float a, float b, float c, float d); };  // 0xbc2640
struct Curve { int a, b; Array<V3> pts; };
Curve* NewCurve();                                    // 0x6ed460
struct Index {
    unsigned value;
    void Bind(const Array<Key64>&);                    // 0x4ea9b0
};
struct WString;
Stream& ReadString(Stream*, WString*);                // 0x490460
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
inline void FreeHeap(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WString {
    char* data;
    WString() : data(0) {}
    long* Rc() { return (long*)(data - 4); }
    ~WString() {
        if (data && InterlockedDecrement(Rc()) == 0)
            FreeHeap(Rc());
    }
};
struct KeyA { int v; KeyA(int x) : v(x) {} };
struct KeyB { int v; KeyB(int x) : v(x) {} };
struct MapA { int d[3]; Pair& operator[](const KeyA& k); };      // 0x7efd10
struct MapB { int d[3]; Pair& operator[](const KeyB& k); };      // 0x7efdc0
struct MapS { int d[3]; float& operator[](const WString& k); };  // 0x7f00a0
struct Res;
Res* LoadRes(Pair*, Ctx*);                            // 0x49d0f0
struct ResRef { int d[1]; void Assign(Res*); };       // 0x47c770
struct Extra;
extern Table* g_extraTable;                           // 0x1941a2c
extern Table* g_tbl1959de0;
extern Table* g_tbl1959e84;
extern Table* g_tbl1268cf0;
Extra* ReadExtra(Stream*, Ctx*, Table*);              // 0x6abdb0
HObj* LoadObj(Pair*, Ctx*, int, Table*);              // 0x46e420
HObj* CreateObj(Stream*, Ctx*, int, Table*);          // 0x46dfc0
void ReadPairArray(Stream*, Array<Pair>*);            // 0x4e6750
void ReadIntArray(Stream*, Array<int>*);              // 0x4b8a10
void ReadIndexArray(Stream*, Array<Index>*);          // 0x591a90
extern Pair g_invalid;                                // 0x1277b08

__forceinline void ReadRow(Stream* s, Array<OwnArray<Rec16> >* pa, int i) {
        Array<OwnArray<Rec16> >& a = *pa;
        int cntIn;
        s->Read(&cntIn, 4);
        a.data[i].Resize(cntIn);
        for (int j = 0; j < cntIn; j++) {
            Rec16& r = a.data[i].data[j];
            s->Read(&r.f, 4);
            s->Read(&r.id, 8);
        }
}
namespace sr {
struct ObjectModel {
    char pad0[0x338];
    void vf01(Stream*, const Id&, Ctx*);              // 0x7f4ae0
};
struct BipedModel : ObjectModel {
    int f338;
    char pad33c[0x4];
    Vec3 f340;
    char pad34c[0x4];
    Vec4 f350;
    Vec3 f360;
    char pad36c[0x4];
    Vec4 f370;
    Pair f380;
    char pad388[0x8];
    Vec4 f390;
    Vec3 f3a0;
    char pad3ac[0x4];
    Vec4 f3b0;
    Vec4 f3c0;
    Pair f3d0;
    int f3d8;
    char pad3dc[0x4];
    Vec3 f3e0;
    char pad3ec[0x4];
    Vec4 f3f0;
    Vec3 f400;
    char pad40c[0x4];
    Vec4 f410;
    char pad420[0x10];
    Vec4 f430;
    Vec3 f440;
    char pad44c[0x4];
    Vec4 f450;
    Vec4 f460;
    Pair f470;
    int f478;
    char pad47c[0x4];
    Pair f480;
    Pair f488;
    Pair f490;
    char pad498[0x18];
    Vec4 f4b0;
    Vec3 f4c0;
    char pad4cc[0x4];
    Vec4 f4d0;
    Vec4 f4e0;
    int f4f0;
    int f4f4;
    int f4f8[3];
    int f504;
    int f508;
    int f50c[3];
    int f518;
    int f51c;
    int f520;
    int f524[3];
    int f530;
    int f534;
    int f538[3];
    int f544;
    int f548;
    char pad54c[0x4];
    Pair f550;
    Extra* f558;
    int f55c;
    int f560;
    int f564;
    int f568;
    int f56c;
    int f570;
    int f574;
    int f578;
    int f57c;
    int f580;
    Vec3 f584;
    Vec3 f590;
    int f59c;
    char pad5a0[0x4];
    int f5a4;
    int f5a8;
    int f5ac;
    int f5b0;
    int f5b4;
    int f5b8;
    int f5bc;
    Pair f5c0;
    Handle f5c8;
    int f5cc;
    int f5d0;
    Extra* f5d4;
    Extra* f5d8;
    int f5dc;
    int f5e0;
    Extra* f5e4;
    Pair f5e8;
    Pair f5f0;
    Pair f5f8;
    Pair f600;
    char pad608[0x8];
    MapA f610;
    MapA f61c;
    Pair f628;
    Pair f630;
    Vec3 f638;
    char pad644[0x4];
    Pair f648;
    MapA f650;
    int f65c;
    int f660;
    int f664;
    int f668;
    int f66c;
    int f670;
    int f674;
    int f678;
    int f67c;
    int f680;
    int f684;
    int f688;
    int f68c;
    int f690;
    int f694;
    int f698;
    int f69c;
    Curve* f6a0;
    Curve* f6a4;
    int f6a8;
    int f6ac;
    int f6b0;
    int f6b4;
    int f6b8;
    int f6bc;
    int f6c0;
    float f6c4;
    float f6c8;
    int f6cc;
    int f6d0;
    char pad6d4[0x4];
    Pair f6d8;
    int f6e0;
    int f6e4;
    Pair f6e8;
    Vec3 f6f0;
    char pad6fc[0x4];
    Vec4 f700;
    Vec3 f710;
    char pad71c[0x4];
    Vec4 f720;
    int f730;
    int f734;
    int f738;
    bool f73c;
    bool f73d;
    bool f73e;
    bool f73f;
    int f740;
    bool f744;
    bool f745;
    bool f746;
    bool f747;
    int f748;
    int f74c;
    int f750;
    MapS f754;
    char pad760[0x8];
    Handle f768;
    float f76c;
    Pair f770;
    Pair f778;
    Pair f780;
    Pair f788;
    Pair f790;
    Pair f798;
    Pair f7a0;
    Pair f7a8;
    int f7b0;
    int f7b4;
    int f7b8;
    Vec3 f7bc;
    char pad7c8[0x8];
    Vec4 f7d0;
    int f7e0;
    int f7e4;
    Array<int> f7e8;
    Pair f7f0;
    Array<int> f7f8;
    Pair f800;
    Pair f808;
    Array<int> f810;
    Pair f818;
    Array<Key64> f820;
    Array<Index> f828;
    MapB f830;
    MapB f83c;
    int f848;
    Array<Pair> f84c;
    Array<Pair> f854;
    Array<Pair> f85c;
    Array<float> f864;
    Array<Rec8> f86c;
    Array<OwnArray<Rec16> > f874;
    char pad87c[0x4];
    Pair f880;
    Pair f888;
    Pair f890;
    Pair f898;
    Array<int> f8a0;
    Array<int> f8a8;
    Array<int> f8b0;
    Array<int> f8b8;
    Array<int> f8c0;
    int f8c8;
    int f8cc;
    int f8d0;
    int f8d4;
    int f8d8;
    int f8dc;
    int f8e0;
    int f8e4;
    int f8e8;
    int f8ec;
    int f8f0;
    int f8f4;
    int f8f8;
    int f8fc;
    int f900;
    int f904;
    int f908;
    int f90c;
    int f910;
    int f914;
    int f918;
    int f91c;
    int f920;
    int f924;
    int f928;
    int f92c;
    int f930;
    int f934;
    int f938;
    int f93c;
    int f940;
    int f944;
    int f948;
    int f94c;
    int f950;
    int f954;
    int f958;
    int f95c;
    int f960;
    int f964;
    int f968;
    int f96c;
    int f970;
    int f974;
    int f978;
    int f97c;
    int f980;
    int f984;
    Array<int> f988;
    Pair f990;
    ResRef f998;
    int f99c[5];
    WString f9b0[5];
    bool f9c4;
    bool f9c5;
    bool f9c6;
    bool f9c7;
    bool f9c8;
    bool f9c9;
    bool f9ca;
    bool f9cb;
    void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 007f01c0
void BipedModel::vf01(Stream* s, const Id& id, Ctx* c)
{
    ObjectModel::vf01(s, Id(id, g_1957cdc), c);
    if (c->count > 0)
        return;

    int n;
    int i;
    s->Read(&f4f0, 4);
    for (i = 0; i < 3; i++) s->Read(&f4f8[i], 4);
    s->Read(&f504, 4);
    for (i = 0; i < 3; i++) s->Read(&f50c[i], 4);
    s->Read(&f51c, 4);
    for (i = 0; i < 3; i++) s->Read(&f524[i], 4);
    s->Read(&f530, 4);
    for (i = 0; i < 3; i++) s->Read(&f538[i], 4);
    s->Read(&f4f4, 4);
    s->Read(&f508, 4);
    s->Read(&f520, 4);
    s->Read(&f534, 4);
    s->Read(&f544, 4);
    if ((id.v & 0xfff00000) >= 0x2000000)
        s->Read(&f548, 4);
    s->Read(&f568, 4);
    s->Read(&f56c, 4);
    s->Read(&f570, 4);
    s->Read(&f574, 4);
    s->Read(&f578, 4);
    s->Read(&f57c, 4);
    s->Read(&f55c, 4);
    s->Read(&f560, 4);
    s->Read(&f564, 4);
    s->Read(&f580, 4);
    s->Read(&f628, 8);
    Pair unused(0, 0);
    s->Read(&unused, 8);
    s->Read(&f630, 8);
    s->Read(&f5a4, 4);
    s->Read(&f5a8, 4);
    if ((id.v & 0xfff00000) >= 0x1d00000)
        s->Read(&f5ac, 4);
    s->Read(&f5b0, 4);
    s->Read(&f5b4, 4);
    if ((id.v & 0xfff00000) >= 0x1b00000) {
        s->Read(&f5c0, 8);
        if (!(f5c0 == g_invalid))
            f5c8.Set(LoadObj(&f5c0, c, 4, g_tbl1959de0));
    }
    s->Read(&f5cc, 4);
    s->Read(&f5d0, 4);
    bool has5d4;
    s->Read(&has5d4, 1);
    if (has5d4)
        f5d4 = ReadExtra(s, c, g_extraTable);
    else
        f5d4 = 0;
    if ((id.v & 0xfff00000) >= 0x1500000) {
        bool has5d8;
        s->Read(&has5d8, 1);
        if (has5d8)
            f5d8 = ReadExtra(s, c, g_extraTable);
        else
            f5d8 = 0;
    }
    s->Read(&n, 4);
    for (i = 0; i < n; i++) {
        int key;
        Pair val(0, 0);
        s->Read(&key, 4).Read(&val, 8);
        f610[key] = val;
    }
    s->Read(&n, 4);
    for (i = 0; i < n; i++) {
        int key;
        Pair val(0, 0);
        s->Read(&key, 4).Read(&val, 8);
        f61c[key] = val;
    }
    s->Read(&n, 4);
    for (i = 0; i < n; i++) {
        int key;
        Pair val(0, 0);
        s->Read(&key, 4).Read(&val, 8);
        f830[key] = val;
    }
    s->Read(&n, 4);
    for (i = 0; i < n; i++) {
        int key;
        Pair val(0, 0);
        s->Read(&key, 4).Read(&val, 8);
        f83c[key] = val;
    }
    if ((id.v & 0xfff00000) >= 0x1700000) {
        int cnt;
        s->Read(&cnt, 4);
        f810.Resize(cnt);
        for (i = 0; i < cnt; i++)
        {
            int* p = &f810.data[i];
            s->Read(p, 4);
        }
        s->Read(&f818, 8);
    } else
        f818 = g_invalid;
    s->Read(&f65c, 4);
    s->Read(&f660, 4);
    s->Read(&f664, 4);
    s->Read(&f668, 4);
    s->Read(&f66c, 4);
    s->Read(&f648, 8);
    s->Read(&n, 4);
    for (i = 0; i < n; i++) {
        int key;
        Pair val(0, 0);
        s->Read(&key, 4).Read(&val, 8);
        f650[key] = val;
    }
    s->Read(&f59c, 4);
    s->Read(&f6c0, 4);
    s->Read(&f6c4, 4);
    s->Read(&f9c9, 1);
    s->Read(&f9ca, 1);
    s->Read(&f584, 12);
    s->Read(&f590, 12);
    s->Read(&f638, 12);
    s->Read(&f6c8, 4);
    s->Read(&f6cc, 4);
    s->Read(&f6d0, 4);
    s->Read(&f6d8, 8);
    s->Read(&f674, 4);
    s->Read(&f678, 4);
    s->Read(&f67c, 4);
    s->Read(&f680, 4);
    s->Read(&f684, 4);
    s->Read(&f688, 4);
    s->Read(&f68c, 4);
    s->Read(&f690, 4);
    s->Read(&f4b0, 16);
    s->Read(&f698, 4);
    s->Read(&f694, 4);
    s->Read(&f480, 8);
    s->Read(&f488, 8);
    s->Read(&f670, 4);
    if ((id.v & 0xfff00000) >= 0x2900000) {
        s->Read(&f6a8, 4);
        s->Read(&f6ac, 4);
        s->Read(&f6b0, 4);
        s->Read(&f6b4, 4);
        if ((id.v & 0xfff00000) < 0x2a00000) {
            bool old;
            s->Read(&old, 1);
            s->Read(&old, 1);
            s->Read(&old, 1);
        }
        s->Read(&f6bc, 4);
    }
    if ((id.v & 0xfff00000) >= 0x3300000)
        s->Read(&f4c0, 12);
    if ((id.v & 0xfff00000) >= 0x1400000)
        s->Read(&f69c, 4);
    if ((id.v & 0xfff00000) >= 0x2c00000)
        s->Read(&f9c4, 1);
    s->Read(&f6e0, 4);
    s->Read(&f6e4, 4);
    int old1;
    s->Read(&old1, 4);
    s->Read(&old1, 4);
    s->Read(&f5b8, 4);
    s->Read(&f5bc, 4);
    s->Read(&f5dc, 4);
    s->Read(&f5e0, 4);
    s->Read(&f5e8, 8);
    if ((id.v & 0xfff00000) < 0x1700000) {
        int old2;
        s->Read(&old2, 4);
    }
    f5e4 = ReadExtra(s, c, g_extraTable);
    s->Read(&n, 4);
    f864.Resize(n);
    for (i = 0; i < n; i++)
    {
        float* p = &f864.data[i];
        s->Read(p, 4);
    }
    s->Read(&f5f0, 8);
    if ((id.v & 0xfff00000) >= 0x2900000) {
        s->Read(&f5f8, 8);
        s->Read(&f600, 8);
    }
    s->Read(&f6e8, 8);
    if ((id.v & 0xfff00000) >= 0x1600000) {
        s->Read(&f9c5, 1);
        s->Read(&f9c6, 1);
    }
    s->Read(&f6f0, 12);
    s->Read(&f700, 16);
    s->Read(&f710, 12);
    s->Read(&f720, 16);
    s->Read(&f734, 4);
    s->Read(&f738, 4);
    s->Read(&f730, 4);
    s->Read(&f744, 1);
    s->Read(&f745, 1);
    s->Read(&f746, 1);
    s->Read(&f747, 1);
    s->Read(&f748, 4);
    s->Read(&f9c7, 1);
    s->Read(&f74c, 4);
    s->Read(&f848, 4);
    s->Read(&f750, 4);
    s->Read(&n, 4);
    for (i = 0; i < n; i++) {
        WString name;
        float val;
        ReadString(s, &name).Read(&val, 4);
        f754[name] = val;
    }
    int cnt86c;
    s->Read(&cnt86c, 4);
    f86c.Resize(cnt86c);
    for (i = 0; i < cnt86c; i++) {
        Rec8& r = f86c.data[i];
        s->Read(&r.f, 4);
        bool has;
        s->Read(&has, 1);
        if (has) {
            r.h.Set(CreateObj(s, c, 4, g_tbl1959e84));
            if (c->count > 0)
                return;
        }
    }
    int cnt874;
    s->Read(&cnt874, 4);
    f874.Resize(cnt874);
    for (i = 0; i < cnt874; i++) {
        ReadRow(s, &f874, i);
    }
    if ((id.v & 0xfff00000) < 0x2b00000) {
        OwnArray<Handle> objs;
        objs.Resize(8);
        for (i = 0; i < 8; i++) {
            objs.data[i].Release();
            objs.data[i].Set(CreateObj(s, c, 4, g_tbl1268cf0));
        }
        s->Read(&f76c, 4);
        for (i = 0; i < 8; i++)
            objs.data[i].Release();
    } else {
        bool has;
        s->Read(&has, 1);
        if (has) {
            f768.Set(CreateObj(s, c, 4, g_tbl1268cf0));
            f76c = f768.Get()->f1c;
        }
    }
    s->Read(&f9cb, 1);
    s->Read(&f518, 4);
    s->Read(&f770, 8);
    ReadPairArray(s, &f84c);
    ReadPairArray(s, &f854);
    ReadPairArray(s, &f85c);
    s->Read(&f778, 8);
    s->Read(&f780, 8);
    s->Read(&f7a0, 8);
    s->Read(&f7a8, 8);
    s->Read(&f7b0, 4);
    s->Read(&f7b4, 4);
    s->Read(&f7b8, 4);
    s->Read(&f7bc, 12);
    s->Read(&f7d0, 16);
    s->Read(&f7e0, 4);
    s->Read(&f798, 8);
    s->Read(&f7f0, 8);
    for (i = 0; i < 8; i++)
        s->Read(&f7f8.data[i], 4);
    s->Read(&f7e4, 4);
    ReadIntArray(s, &f7e8);
    s->Read(&f788, 8);
    s->Read(&f790, 8);
    s->Read(&f550, 8);
    f558 = ReadExtra(s, c, g_extraTable);
    ReadIntArray(s, &f8a0);
    ReadIntArray(s, &f8b0);
    s->Read(&f8c8, 4);
    s->Read(&f8cc, 4);
    s->Read(&f8d0, 4);
    s->Read(&f8d4, 4);
    s->Read(&f8f8, 4);
    ReadIntArray(s, &f8a8);
    ReadIntArray(s, &f8b8);
    s->Read(&f8d8, 4);
    s->Read(&f8dc, 4);
    s->Read(&f8e0, 4);
    s->Read(&f8e4, 4);
    s->Read(&f8e8, 4);
    s->Read(&f8ec, 4);
    s->Read(&f8f0, 4);
    s->Read(&f8f4, 4);
    s->Read(&f904, 4);
    s->Read(&f908, 4);
    s->Read(&f90c, 4);
    s->Read(&f910, 4);
    s->Read(&f914, 4);
    s->Read(&f918, 4);
    s->Read(&f91c, 4);
    s->Read(&f920, 4);
    s->Read(&f924, 4);
    s->Read(&f928, 4);
    s->Read(&f92c, 4);
    s->Read(&f930, 4);
    s->Read(&f934, 4);
    s->Read(&f938, 4);
    s->Read(&f93c, 4);
    s->Read(&f940, 4);
    s->Read(&f944, 4);
    s->Read(&f948, 4);
    s->Read(&f94c, 4);
    s->Read(&f950, 4);
    s->Read(&f954, 4);
    s->Read(&f958, 4);
    s->Read(&f95c, 4);
    s->Read(&f960, 4);
    s->Read(&f974, 4);
    s->Read(&f978, 4);
    if ((id.v & 0xfff00000) >= 0x1f00000) {
        s->Read(&f964, 4);
        s->Read(&f968, 4);
        s->Read(&f96c, 4);
        s->Read(&f970, 4);
    }
    s->Read(&f8fc, 4);
    s->Read(&f900, 4);
    if ((id.v & 0xfff00000) >= 0x1000000)
        ReadIntArray(s, &f8c0);
    if ((id.v & 0xfff00000) >= 0x1600000) {
        s->Read(&f97c, 4);
        s->Read(&f980, 4);
    } else {
        f97c = f8cc;
        f980 = f900;
    }
    if ((id.v & 0xfff00000) >= 0x2400000)
        s->Read(&f984, 4);
    if ((id.v & 0xfff00000) >= 0x2800000)
        ReadIntArray(s, &f988);
    if ((id.v & 0xfff00000) >= 0x1300000)
        s->Read(&f800, 8);
    if ((id.v >> 20) >= 0x18) {
        if ((id.v >> 20) >= 0x27)
            ReadPairArray(s, (Array<Pair>*)&f820);
        else {
            f820.Resize(11);
            Key64* first = f820.data;
            s->Read(first, 8);
        }
        ReadIndexArray(s, &f828);
        int cnt = f828.capacity;
        for (i = 0; i < cnt; i++)
            f828.data[i].Bind(f820);
    }
    if ((id.v & 0xfff00000) >= 0x1c00000)
        s->Read(&f9c8, 1);
    if ((id.v & 0xfff00000) >= 0x1d00000) {
        s->Read(&f880, 8);
        s->Read(&f888, 8);
    }
    if ((id.v & 0xfff00000) >= 0x3600000) {
        s->Read(&f890, 8);
        s->Read(&f898, 8);
    }
    if ((id.v & 0xfff00000) >= 0x2100000)
        s->Read(&f4d0, 16);
    if ((id.v & 0xfff00000) >= 0x2f00000)
        s->Read(&f4e0, 16);
    else {
        float w = f4d0.w;
        f4e0.x = f4d0.x * w;
        f4e0.y = f4d0.y * w;
        f4e0.z = f4d0.z * w;
        f4e0.w = 0.0f;
    }
    if ((id.v & 0xfff00000) >= 0x3100000) {
        s->Read(&f340, 12);
        s->Read(&f390, 16);
    }
    if ((id.v & 0xfff00000) >= 0x3900000) {
        s->Read(&f360, 12);
        s->Read(&f370, 16);
        s->Read(&f380, 8);
    }
    if ((id.v & 0xfff00000) >= 0x2200000)
        s->Read(&f350, 16);
    if ((id.v & 0xfff00000) < 0x3900000) {
        f360 = f340;
        f370 = f350;
    }
    if ((id.v & 0xfff00000) >= 0x3100000) {
        s->Read(&f3a0, 12);
        s->Read(&f3d8, 4);
        s->Read(&f3b0, 16);
        s->Read(&f3c0, 16);
    }
    if ((id.v & 0xfff00000) >= 0x3200000)
        s->Read(&f3d0, 8);
    if ((id.v & 0xfff00000) >= 0x3400000) {
        s->Read(&f3e0, 12);
        s->Read(&f430, 16);
        s->Read(&f3f0, 16);
        s->Read(&f440, 12);
        s->Read(&f478, 4);
        s->Read(&f450, 16);
        s->Read(&f460, 16);
        s->Read(&f470, 8);
    }
    f400 = f3e0;
    f410 = f3f0;
    s->Read(&f338, 4);
    if ((id.v & 0xfff00000) >= 0x2500000)
        s->Read(&f490, 8);
    if ((id.v & 0xfff00000) >= 0x2600000) {
        s->Read(&f990, 8);
        if (!(f990 == g_invalid))
            f998.Assign(LoadRes(&f990, c));
    }
    if ((id.v & 0xfff00000) >= 0x2e00000) {
        for (i = 0; i < 5; i++) {
            s->Read(&f99c[i], 4);
            ReadString(s, &f9b0[i]);
        }
    }
    if ((id.v & 0xfff00000) >= 0x3000000)
        s->Read(&f6b8, 4);
    if ((id.v & 0xfff00000) >= 0x3500000) {
        f6a0 = (Curve*)ReadExtra(s, c, g_extraTable);
        f6a4 = (Curve*)ReadExtra(s, c, g_extraTable);
        s->Read(&f73c, 1);
        s->Read(&f73d, 1);
        s->Read(&f73e, 1);
        s->Read(&f73f, 1);
        s->Read(&f740, 4);
    } else {
        Curve* a = NewCurve();
        a->pts.Resize(1);
        a->pts.data->Fill(0.0f, 0.0f, 1.0f, 1.0f);
        f6a0 = a;
        Curve* b = NewCurve();
        b->pts.Resize(1);
        b->pts.data->Fill(0.0f, 0.0f, 1.0f, 1.0f);
        f6a4 = b;
    }
    if ((id.v & 0xfff00000) >= 0x3a00000)
        s->Read(&f808, 8);
    if (f338 == 3) {
        f6c4 = 3.75f;
        f6c8 = 0.7f;
    }
}
}
