// STATUS: MATCH
// DOES: [Weapons] Creates a weapon with its standard values.
// NAME: sr::Weapon::Weapon
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;              // 0x11e86d8
struct Clock { double Seconds(); };  // 0x671f90
extern Clock* g_clock;
struct Ref {
    int value;
    Ref() : value(0) {}
    ~Ref();
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
struct Buffer {
    void* data;
    int capacity;
    Buffer() : data(0), capacity(0) {}
    ~Buffer();
    void Clear() {
        if (capacity) {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
            capacity = 0;
        }
    }
};
struct Vector {
    int alloc;
    int* begin;
    int* end;
    int* limit;
    int x, y;
    Vector() : begin(0), end(0), limit(0), x(0), y(0) {}
    ~Vector();
    void Reserve(unsigned);          // 0x897b20
};
struct Curve {
    int data[5];
    Curve(int, float);               // 0x79c2c0
    ~Curve();
};
extern bool g_obfEnabled;
void __stdcall StoreValue(int, int, unsigned);   // 0xbbb56c
struct Inner {
    int a, b, c;
    Inner();                          // 0x7abc20
};
struct Value {
    unsigned key;
    bool enabled;
    Inner state;
    unsigned saved;
    Value() { enabled = true; }
    ~Value();
    void Seed(unsigned);             // 0x7d4a60
    static unsigned Bits(float v) {
        union { float f; unsigned u; } bits;
        bits.f = v;
        return bits.u;
    }
    void Set(float v) {
        if (enabled)
            StoreValue(state.b, state.c, Bits(v));
        else {
            unsigned k = key;
            unsigned n = Bits(v);
            saved = (~k & n) | (~n & k);
        }
    }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float v) : x(v), y(v), z(v) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 v(0.0f); return v; }
};
struct Array {
    int pad;
    Buffer data;
};
struct State {
    bool active;
    int a, b;
    State() : active(false), a(0), b(0) {}
    ~State();
};
struct Node {
    Node* left;
    Node* parent;
    Node* right;
    int key;
    int val;
    char color;
    char isnil;
};

struct MapA {
    int alval;
    Node* head;
    unsigned size;
    int x;
    int y;
    Node* Buynode();
    MapA() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        x = 0;
        y = 0;
    }
    ~MapA();
};
struct MapB {
    int alval;
    Node* head;
    unsigned size;
    int x;
    int y;
    Node* Buynode();
    MapB() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        x = 0;
        y = 0;
    }
    ~MapB();
};

namespace sr {
struct Base {
    virtual ~Base();
    Base(int id);                   // 0x8e58c0
    unsigned short id;
    char pad_6[0x350 - 6];
};
struct Weapon : Base {
    Ref f350;
    int pad354;
    float f358, f35c;
    Pair a360, a368, a370, a378, a380, a388, a390;
    float f398, f39c;
    int f3a0, f3a4;
    Vector v3a8;
    int f3c0;
    Buffer a3c4, a3cc, a3d4, a3dc, a3e4, a3ec;
    Pair a3f4, a3fc;
    int f404, f408;
    bool f40c;
    int f410;
    Vec3 v414;
    bool f420, f421, f422, f423, f424, f425, f426, f427;
    bool f428, f429, f42a, f42b, f42c, f42d, f42e;
    int pad430, f434;
    float f438, f43c;
    bool f440;
    Buffer a444;
    Pair a44c;
    int f454;
    float f458;
    int f45c, f460, f464;
    Buffer a468;
    double time;
    Curve curve;
    Value value;
    float f4a4;
    int f4a8;
    Vec3 v4ac;
    MapA m4b8;
    MapB m4cc;
    Array a4e0, a4ec, a4f8;
    int f504;
    float f508, f50c;
    int pad510;
    State a514;
    Vec3 v520;
    State a52c, a538, a544;
    float f550;
    struct Tail { int x, y, z; Tail() : x(0), y(0), z(0) {} } tail;
    Weapon(int id);
    virtual ~Weapon();
};

// FUNCTION: 00898af0 ??0Weapon@sr@@QAE@H@Z
Weapon::Weapon(int id)
    : Base(id), f3a4(0), f440(false), curve(3, 0.0f), f508(0.0f), f50c(0.0f)
{
    f438 = 0.0f;
    f43c = 0.0f;
    f458 = 0.0f;
    f421 = false;
    f423 = false;
    f424 = false;
    f454 = 0;
    f45c = 0;
    f426 = false;
    f425 = true;
    f42a = true;
    f398 = 3.0f;
    f460 = 0;
    f464 = 0;
    a468.Clear();
    f404 = 0;
    f408 = 0;
    f40c = false;
    time = g_clock->Seconds();
    v414 = Vec3::Zero();
    if (g_obfEnabled) {
        unsigned k = this->id;
        value.Seed(k | (k << 16));
    }
    value.Set(100.0f);
    f427 = false;
    f358 = 0;
    f422 = false;
    f428 = false;
    f504 = 0;
    v4ac = Vec3::Zero();
    f4a8 = 0;
    f420 = false;
    f42c = true;
    f39c = 1.0f;
    f42d = false;
    v520.x = 0;
    v520.y = 0;
    v520.z = 0;
    f550 = 0;
    f42e = false;
    f35c = 0;
    f434 = 0;
    f3a0 = 0;
    f410 = -1;
    f4a4 = 0;
    f429 = false;
    v3a8.Reserve(16);
    f3c0 = 24;
}
}
