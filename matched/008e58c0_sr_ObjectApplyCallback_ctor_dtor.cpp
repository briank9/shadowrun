// STATUS: MATCH
// DOES: [Objects] Creates an object with its starting values.
// NAME: sr::Object::Object
// The complete object owns the ObjectApplyCallback at +0x278.
// Its primary vtable at 0xf5d8c4 belongs to sr::Object.
extern const float g_zero, g_one;
extern bool g_obfEnabled;
extern "C" void __stdcall Ordinal_5021(unsigned a, unsigned b, unsigned bits);

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float f) : x(f), y(f), z(f), w(f) {}
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
inline const Vec3& Origin() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec3& ZeroVector() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec4& White() { static Vec4 v(1.0f); return v; }

struct Matrix {
    Vec3 x, y, z, t;
    void SetIdentity() volatile {
        float zero = g_zero;
        float one = g_one;
        x.y = zero; x.z = zero; x.x = one;
        y.x = zero; y.z = zero; y.y = one;
        z.x = zero; z.y = zero; z.z = one;
        t.x = zero; t.y = zero; t.z = zero;
    }
    void Copy(const Matrix&);
};
const Matrix& Mat3x4_GetIdentitySingleton();
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_defaultPair;
template<int K> struct Ref {
    int a, b;
    Ref() : a(0), b(0) {}
    ~Ref();
};
template<int K> struct Vec {
    int a, b, c, d;
    Vec() : a(0), b(0), c(0), d(0) {}
    ~Vec();
};
struct String {
    char* s;
    String() : s(0) {}
    ~String();
};
struct List {
    int alloc;
    void* head;
    int count, index;
    void* BuyNode();
    List() : head(BuyNode()), count(0), index(-1) {}
    ~List();
};
struct Chain {
    int alloc;
    void* head;
    int count;
    void* BuyNode();
    Chain() : head(BuyNode()), count(0) {}
    ~Chain();
};
struct Link {
    bool active;
    int a, b;
    Link() : active(false), a(0), b(0) {}
    ~Link();
};
struct Elements {
    int alloc;
    void* first;
    void* last;
    void* end;
    Elements() : first(0), last(0), end(0) {}
    ~Elements();
};
struct ObfuscatedFloat {
    unsigned vft, a, b;
    ObfuscatedFloat(); // 0x7abc20
};
inline unsigned Bits(float f) { return *(unsigned*)&f; }
struct SecureFloat {
    unsigned key;
    bool secure;
    ObfuscatedFloat value;
    unsigned masked;
    SecureFloat() { secure = true; }
    ~SecureFloat();
    void Sync(unsigned key);
    void Set(float f) {
        if (secure) Ordinal_5021(value.a, value.b, Bits(f));
        else { unsigned x = key, k = Bits(f); masked = (~x & k) | (x & ~k); }
    }
};
struct Timer { char pad0[0x30]; double now; };
extern Timer* g_timer;
namespace Havok {
struct Collidable {
    unsigned short id;
    char pad6[0xa8 - 6];
    Collidable(int);
    virtual ~Collidable();
};
}
namespace sr {
struct Object;
struct SoundMgr { void RegisterGameObject(Object*); };
extern SoundMgr* g_sound;
struct ObjectApplyCallback {
    virtual void Apply();
    Object* owner;
    ObjectApplyCallback(Object* o) : owner(o) {}
};

struct Object : Havok::Collidable {
    float fA8;
    List items;                  // +0xac
    Link linkBC;
    char padC8[0xd4 - 0xc8];
    Elements elements;
    Pair pE4;
    int padEC;
    Vec4 color;                  // +0xf0
    int f100, f104, f108, pad10c;
    Matrix transform;            // +0x110
    Ref<0> r140, r148;
    Ref<1> r150;
    Ref<2> r158;
    Ref<3> r160, r168;
    int pad170;
    Vec3 position, velocity;
    int pad18c;
    Matrix m190, m1C0, m1F0;
    char pad220[0x238 - 0x220];
    int f238, f23c;
    Ref<4> r240;
    Vec<0> v248;
    Vec<1> v258;
    Vec<2> v268;
    ObjectApplyCallback callback;
    int pad280;
    SecureFloat scale, factor;
    Chain chain;                 // +0x2b4
    Vec3 direction;
    float f2CC;
    int f2D0, f2D4;
    bool b2D8;
    int f2DC;
    Pair p2E0, p2E8;
    int f2F0;
    double elapsed, creationTime;
    Link link308;
    int f314, f318, f31C, f320, f324;
    String s328, s32C;
    bool b330, b331, b332, b333, b334, b335, b336, b337, b338, b339;
    float f33C;
    bool b340, b341, b342, b343, b344, b345, b346, b347, b348, b349, b34A;

    Object(int a);
    virtual ~Object();
};

// FUNCTION: 008e58c0 ??0Object@sr@@QAE@H@Z
Object::Object(int a)
    : Collidable(a), f100(0), f104(0), f108(0), f238(0), callback(this), f2DC(0),
      f314(0), f318(0), f31C(0), f320(0)
{
    creationTime = g_timer->now;
    b349 = b348 = false;
    b340 = b341 = false;
    fA8 = 0.0f;
    b339 = false;
    b345 = false;
    b342 = true;
    b343 = false;
    direction = Vec3(0.0f, -1.0f, 0.0f);
    f2D0 = 0;
    f2D4 = 0;
    f2CC = 0.0f;
    b330 = false;
    b331 = false;
    b335 = true;
    __declspec(align(16)) float z = g_zero, one = g_one;
    m1F0.x = Vec3(one, z, z);
    m1F0.y = Vec3(z, one, z);
    m1F0.z = Vec3(z, z, one);
    m1F0.t = Vec3(z, z, z);
    b337 = false;
    b336 = false;
    if (g_obfEnabled) {
        scale.Sync((id << 16) | id);
        factor.Sync((id << 16) | id);
    }
    scale.Set(1.0f);
    factor.Set(1.0f);
    b347 = false;
    b344 = false;
    b338 = false;
    transform.Copy(Mat3x4_GetIdentitySingleton());
    b334 = false;
    position = Origin();
    velocity = ZeroVector();
    m190.SetIdentity();
    m1C0.SetIdentity();
    f23c = 0;
    b2D8 = false;
    b34A = false;
    p2E0 = g_defaultPair;
    p2E8 = g_defaultPair;
    f2F0 = 0;
    f324 = -1;
    elapsed = 0.0;
    color = White();
    b346 = false;
    b333 = false;
    f33C = 0.0f;
    if (g_sound) g_sound->RegisterGameObject(this);
}
}
