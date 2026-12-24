// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Characters] Creates the settings of a character: movement, health, essence, magic, tech and look with their standard values.
// NAME: sr::Biped::Model::Model
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned size, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(size, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array();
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

struct ResId {
    unsigned a, b;
    ResId() : a(0), b(0) {}
    ResId& operator=(const ResId& o) { a = o.a; b = o.b; return *this; }
};
extern ResId g_nullResId;

template<class Key, int N> struct Tree {
    struct Node {
        Node *left, *parent, *right;
        char value[N];
        bool red, nil;
    };
    int comp;
    Node* head;
    unsigned count;
    Node* BuyNode();
    Tree() {
        head = BuyNode();
        head->nil = true;
        head->parent = head;
        head->left = head;
        head->right = head;
        count = 0;
    }
    ~Tree();
};

struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(0,0,0); return v; }
};

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    static const Vec4& One() { static Vec4 v(1,1,1,1); return v; }
    static const Vec4& Identity() { static Vec4 v(0,0,0,1); return v; }
};

struct TransformPair {
    Vec3 posA; int pad0;
    Vec4 rotA;
    Vec3 posB; int pad1;
    Vec4 rotB;
    Vec2 limits; int pad2[2];
    Vec4 scaleA;
    Vec3 offset; int pad3;
    Vec4 rotation, scaleB;
    Vec2 weights;
    float value;
    int pad4;
    __forceinline void Reset() {
        posB = Vec3(0,0,0);
        rotB = Vec4(0,0,0,1);
        { Vec2& l = limits; l = Vec2(10,10.0001f); }
        posA = Vec3(0,0,0);
        scaleA = Vec4(1,1,1,1);
        rotA = Vec4(0,0,0,1);
        offset = Vec3(0,0,0);
        rotation = Vec4(0,0,0,1);
        scaleB = Vec4(1,1,1,1);
        { Vec2& w = weights; w = Vec2(0.5f,0.5f); }
        value = 0.0f;
    }
};

struct StrBuf { wchar_t* str; StrBuf(); ~StrBuf(); };
struct TargetHandle { unsigned h; TargetHandle() : h(0) {} };
struct RcHandle { unsigned h; RcHandle() : h(0) {} ~RcHandle(); };
struct Ref;
struct Link;
struct HandlePair;
struct Element;

struct Settings {
    float f7a0, f7a4, f7a8, f7ac, f7b0, f7b4, f7b8, f7bc, f7c0, f7c4;
    int pad7c8[2];
    Vec4 v7d0;
    Settings() {
        f7a0 = 0.5f;
        { float& val = f7a4; val = 0.5f; }
        f7a8 = 1.0f;
        f7ac = 4.0f;
        { float& val = f7bc; val = 0.75f; }
        f7c0 = 5.0f;
        f7c4 = 1.0f;
        v7d0 = Vec4(0,0,0,0);
    }
};

namespace sr {
struct ObjectModel {
    ObjectModel(int);
    virtual ~ObjectModel();
    char pad4[0x58 - 4];
    unsigned flags;
    char pad5c[0x81 - 0x5c];
    bool enabled;
    char pad82[0x134 - 0x82];
    int indices[128];
};

struct BipedModel : ObjectModel {
    int pad334[3];
    TransformPair pairA, pairB;                 // 0x340, 0x3e0
    ResId id480, id488, id490;
    int pad498[2];
    Vec4 v4a0, v4b0;
    Vec3 v4c0; int pad4cc;
    Vec4 v4d0, v4e0;
    float f4f0, f4f4, f4f8, f4fc, f500, f504, f508, f50c, f510, f514, f518, f51c;
    float f520, f524, f528, f52c, f530, f534, f538, f53c, f540, f544, f548;
    int pad54c;
    ResId id550;
    Ref* ref558;
    float f55c, f560, f564, f568, f56c;
    int pad570[4];
    float f580, f584, f588, f58c, f590, f594, f598;
    int i59c, i5a0;
    float f5a4, f5a8, f5ac, f5b0, f5b4, f5b8, f5bc;
    ResId id5c0;
    TargetHandle target5c8;
    float f5cc, f5d0;
    Ref *ref5d4, *ref5d8;
    float f5dc, f5e0;
    Ref* ref5e4;
    ResId id5e8, id5f0, id5f8, id600;
    float f608, f60c;
    Tree<struct KeyA, 20> tree610, tree61c;     // BuyNode 0x7ec410
    ResId id628, id630;
    float f638, f63c, f640;
    int pad644;
    ResId id648;
    Tree<KeyA, 20> tree650;
    int i65c;
    float f660, f664, f668, f66c, f670, f674, f678, f67c, f680, f684, f688, f68c;
    float f690, f694, f698, f69c;
    Ref *ref6a0, *ref6a4;
    float f6a8, f6ac, f6b0, f6b4, f6b8, f6bc, f6c0, f6c4, f6c8, f6cc, f6d0;
    int pad6d4;
    ResId id6d8;
    float f6e0, f6e4;
    ResId id6e8;
    Vec3 pos6f0; int pad6fc;
    Vec4 rot700;
    Vec3 pos710; int pad71c;
    Vec4 rot720;
    float f730, f734, f738;
    bool b73c, b73d, b73e, b73f;
    float f740;
    bool b744, b745, b746, b747;
    float f748, f74c, f750;
    Tree<struct KeyB, 8> tree754;              // BuyNode 0x7ec500
    ResId id760;
    TargetHandle target768;
    float f76c;
    ResId id770, id778, id780, id788, id790, id798;
    Settings settings;
    float f7e0, f7e4;
    Array<void*> buf7e8;
    ResId id7f0;
    Array<int> order;
    ResId id800, id808;
    Array<void*> buf810;
    ResId id818;
    Array<void*> buf820;
    Array<Link> links;
    Tree<struct KeyC, 20> tree830, tree83c;     // BuyNode 0x7ec820
    int i848;
    Array<void*> buf84c, buf854, buf85c;
    Array<float> weights;
    Array<HandlePair> handles;
    Array<Element> elements;
    int pad87c;
    ResId id880, id888, id890, id898;
    Array<void*> buf8a0, buf8a8, buf8b0, buf8b8, buf8c0;
    int i8c8, i8cc, i8d0, i8d4, i8d8, i8dc, i8e0, i8e4;
    int pad8e8[4];
    int i8f8;
    char pad8fc[0x964 - 0x8fc];
    int i964, i968, i96c, i970;
    int pad974[2];
    int i97c, i980, i984;
    Array<void*> buf988;
    ResId id990;
    RcHandle ref998;
    float times[5];
    StrBuf strings[5];
    bool b9c4, b9c5, b9c6, b9c7, b9c8, b9c9, b9ca, b9cb;
    BipedModel(int);
    virtual ~BipedModel();
};

// The references preserve the original scheduling of independent stores.
// FUNCTION: 007f2dd0
BipedModel::BipedModel(int arg) : ObjectModel(arg) {
    const int count = 4;
    for (int i = 0; i < 5; ++i) times[i] = -1.0f;
    f4f0 = 8.0f;
    f4f4 = 100.0f;
    f4f8 = 1.0f;
    f4fc = 0.8f;
    f500 = 0.8f;
    f504 = 4.0f;
    f508 = 100.0f;
    f50c = 1.0f;
    f510 = 0.8f;
    f514 = 0.8f;
    f518 = 0.5f;
    f51c = 8.0f;
    f520 = 100.0f;
    f524 = 1.0f;
    f528 = 0.8f;
    f52c = 0.8f;
    f530 = 5.0f;
    f534 = 100.0f;
    f538 = 1.0f;
    f53c = 0.2f;
    f540 = 1.0f;
    { float& val = f544; val = 0.4f; }
    { float& field = f548; field = 1.0f; }
    f55c = 0.25f;
    f560 = 0.25f;
    f564 = 0.015f;
    f568 = 9.8f;
    f56c = 3.0f;
    f580 = 0.25f;
    { float& val = f588; val = 0.75f; }
    f584 = 0;
    { float& val = f58c; val = 0; }
    { float& val = f594; val = 1.45f; }
    f590 = 0;
    { float& field = f598; field = 0; }
    i59c = count;
    f5a4 = 1.75f;
    f5a8 = 0.95f;
    f5ac = 0.75f;
    f5b0 = 2.09439516f;
    f5b4 = 1.04719758f;
    f5b8 = 6.28318548f;
    f5bc = 3.14159274f;
    f5cc = 6;
    f5d0 = 2;
    ref5d4 = 0;
    ref5d8 = 0;
    ref558 = 0;
    id628 = g_nullResId;
    id648 = g_nullResId;
    f5dc = 5;
    f5e0 = 15;
    id5f0 = g_nullResId;
    id5f8 = g_nullResId;
    id600 = g_nullResId;
    f608 = 0.1f;
    f60c = 0.1f;
    __declspec(align(16)) Vec4 v(0.5f, 1, 0.5f, 0);
    v4a0 = v;
    i65c = 7;
    f660 = 0.8f;
    f664 = 1;
    f668 = 2.4f;
    f66c = 1;
    f6c0 = 0;
    f6c4 = 0;
    f6c8 = 0;
    f6cc = 0;
    f6d0 = 0;
    id6d8 = g_nullResId;
    id490 = g_nullResId;
    i848 = 0;
    b9c9 = false;
    b9ca = false;
    f638 = 0;
    f63c = 2;
    { float& val = f640; val = 3; }
    f670 = 0;
    f674 = 0;
    f678 = 10;
    f67c = 0.1f;
    f680 = 1;
    f684 = 0.1f;
    f688 = 1;
    f68c = 0.1f;
    f690 = 1;
    v4b0 = Vec4::One();
    f694 = 0;
    f698 = 0;
    f69c = 0.3f;
    ref6a0 = 0;
    ref6a4 = 0;
    f6e0 = 1;
    f6e4 = 1;
    ref5e4 = 0;
    f6a8 = 0;
    f6ac = 0;
    f6b0 = 0.1f;
    f6b4 = 1;
    f6b8 = 1718.87341f;
    f6bc = 1;
    v4c0 = Vec3(0.5f, 0, 0.5f);
    { bool& val = b9c4; val = false; }
    flags |= 1;
    weights.Resize(4);
    for (int i = 0; i < 4; ++i) weights.data[i] = 1.0f;
    id6e8 = g_nullResId;
    b9c5 = true;
    b9c6 = true;
    pos6f0 = Vec3::Zero();
    rot700 = Vec4::Identity();
    pos710 = Vec3::Zero();
    rot720 = Vec4::Identity();
    f738 = 0.5f;
    b73c = false;
    b73d = false;
    b73e = false;
    b73f = false;
    b744 = false;
    b745 = false;
    b746 = true;
    b747 = true;
    f734 = 15;
    f730 = 30;
    f740 = 2500;
    f748 = 0;
    b9c7 = true;
    f74c = 0;
    v4d0 = Vec4(1,1,1,1);
    v4e0 = Vec4(0,0,0,0);
    pairA.Reset();
    pairB.Reset();
    f750 = 0;
    f76c = 1;
    b9cb = true;
    settings.f7b0 = 2;
    settings.f7b4 = 0.959931076f;
    settings.f7b8 = 0.436332315f;
    f7e0 = 0;
    f7e4 = 0;
    id7f0 = g_nullResId;
    order.Resize(8);
    for (int i = 0; i < 8; ++i) order.data[i] = i;
    for (int i = 0; i < 128; ++i) indices[i] = -2;
    i8c8 = -1;
    i8cc = -1;
    i8d0 = -1;
    i8d4 = -1;
    i8d8 = -1;
    i8dc = -1;
    i8e0 = -1;
    i8e4 = -1;
    i97c = -1;
    i980 = -1;
    i984 = -1;
    i8f8 = 0;
    b9c8 = false;
    i964 = -1;
    i968 = -1;
    i96c = -1;
    i970 = -1;
    id880 = g_nullResId;
    id888 = g_nullResId;
    id890 = g_nullResId;
    id898 = g_nullResId;
    enabled = true;
    i5a0 = 1;
}
}
