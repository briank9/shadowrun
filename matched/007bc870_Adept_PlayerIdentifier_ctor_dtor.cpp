// STATUS: MATCH
// DOES: [Characters] Creates a character with its starting values.
// NAME: sr::Biped::Biped
// The vtable installed at 0x7bc8ad and the five embedded callbacks belong to sr::Biped.
extern const float g_zero, g_one;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    static const Vec3& Zero() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
    static const Vec3& Up() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }
    static const Vec3& Forward() { static Vec3 v(0.0f, 0.0f, 1.0f); return v; }
};
struct Matrix {
    float m[12];
    __forceinline void Identity(float z, float o) {
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        m[9] = z; m[10] = z; m[11] = z;
    }
};
struct Vec6 {
    float v[6];
    Vec6& operator=(const Vec6&);                         // 0xbc4a40
};
extern Vec6 g_default6;
template<int Kind> struct Array {
    void* data;
    int size;
    Array() : data(0), size(0) {}
    ~Array();
};
struct Vector {
    int allocator;
    void** first;
    void** last;
    void** end;
    Vector() : first(0), last(0), end(0) {}
    ~Vector();
};
template<int Kind> struct Vec {
    int count, reserved;
    void* data;
    int size;
    Vec() : count(0), reserved(0), data(0), size(0) {}
    ~Vec();
};
struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0) {}
};
struct RawId {
    unsigned value;
    RawId() : value(0) {}
};
struct ObjectRef {
    bool owned;
    void* object;
    unsigned id;
    ObjectRef() : owned(false), object(0), id(0) {}
    ~ObjectRef();
};
struct Ref { unsigned id; Ref() : id(0) {} ~Ref(); };
template<int Kind> struct List {
    int allocator;
    void* head;
    int count;
    void* BuyNode();
    List() : head(BuyNode()), count(0) {}
    ~List();
};
template<class T> struct Tree {
    struct Node {
        Node *left, *parent, *right;
        int key;
        T value;
        unsigned char color;
        bool nil;
    };
    int allocator;
    Node* head;
    int count, first, last;
    Node* BuyNode();
    __forceinline Tree() {
        head = BuyNode();
        head->nil = true;
        head->parent = head;
        head->left = head;
        head->right = head;
        count = 0;
        first = 0;
        last = 0;
    }
    ~Tree();
};

struct Bounds { char pad[0x1c]; Bounds(); };             // 0x7ac950
struct Limits {
    char pad[0x18];
    Limits();                                            // 0x4b4c90
    void Init(int, float, float, float, float, bool, bool); // 0x4b4cc0
};
struct Samples {
    char pad[0x14];
    Samples(int, Vec3);                                  // 0x7b5330
    ~Samples();
};
template<class T> struct Property {
    int data[3];
    Property();
    ~Property();
};
template<class T> struct Setting {
    int extra;
    bool enabled;
    Property<T> value;
    int reserved;
    Setting() { enabled = true; }
};
struct Meter {
    bool active;
    float a, b;
    Meter() : a(0.0f), b(0.0f) { active = true; }
};
struct Id {
    unsigned low, high;
    Id() : low(0), high(0x80000000) {}
};
struct IdentifierData { char pad[0x40]; Id id; };
struct Flag { bool active; Flag() : active(false) {} };
struct PolymorphicFlag : Flag { virtual void Reset(); };
struct PlayerIdentifier : IdentifierData, PolymorphicFlag {};

template<int N, int Header = 2> struct History {
    int header[Header];
    unsigned data[N];
    __forceinline void Clear() {
        for (int i = 0; i < N; ++i) data[i] = 0;
        header[0] = 0;
    }
};
namespace sr {
struct ObjectApplyCallback {
    char pad4[0x350 - 4];
    ObjectApplyCallback(int);                             // 0x8e58c0
    virtual ~ObjectApplyCallback();
};

struct Biped : ObjectApplyCallback {
    template<int Kind> struct Callback {
        virtual void Apply();
        Biped* owner;
        Callback(Biped* b) : owner(b) {}
    };
    bool f350;
    char pad351[0x354 - 0x351];
    Array<0> array354;
    Array<1> array35c;
    char pad364[0x36c - 0x364];
    int f36c;
    char pad370[0x37c - 0x370];
    Array<2> array37c;
    char pad384[0x3a4 - 0x384];
    RawId ref3a4;
    char pad3a8[0x4e4 - 0x3a8];
    Pair lo4e4, hi4ec, lo4f4, hi4fc;
    Array<3> array504;
    char pad50c[0x510 - 0x50c];
    Pair pair510;
    char pad518[0x600 - 0x518];
    Array<4> array600;
    char pad608[0x620 - 0x608];
    Pair pair620;
    char pad628[0x780 - 0x628];
    Array<5> array780, array788;
    unsigned handle790;
    Array<6> array794;
    Array<7> array79c;
    Array<2> array7a4;
    unsigned handle7ac;
    Callback<0> firstPersonCallback;
    Callback<1> thirdPersonCallback;
    Callback<2> weaponCallback;
    Callback<3> fpWeaponCallback;
    Callback<4> largeWeaponCallback;
    Vec<0> vec7d8;
    Vec<1> vec7e8;
    char pad7f8[0x7fc - 0x7f8];
    Array<1> array7fc;
    char pad804[0x810 - 0x804];
    Meter meter810;
    char pad81c[0x838 - 0x81c];
    unsigned slot838;
    unsigned slot83c;
    unsigned slot840;
    unsigned slot844;
    char pad848[0x85c - 0x848];
    List<0> list85c;
    char pad868[0x86c - 0x868];
    Array<8> array86c;
    char pad874[0x878 - 0x874];
    int f878;
    char pad87c[0x888 - 0x87c];
    Array<4> array888;
    char pad890[0x8b0 - 0x890];
    Tree<int> tree8b0;
    char pad8c4[0x8c8 - 0x8c4];
    float f8c8;
    char pad8cc[0x8dc - 0x8cc];
    Vec3 v8dc;
    bool f8e8;
    bool f8e9;
    char pad8ea[0x8ec - 0x8ea];
    Tree<float> tree8ec;
    char pad900[0x908 - 0x900];
    float f908;
    Vec3 facing;
    bool f918;
    char pad919[0x91c - 0x919];
    float f91c;
    unsigned f920;
    int f924;
    Setting<float> setting928;
    Setting<int> setting940, setting958;
    int f970;
    List<1> list974;
    char pad980[0x988 - 0x980];
    bool f988;
    bool f989;
    bool f98a;
    bool f98b;
    char pad98c[0x990 - 0x98c];
    double f990;
    float f998;
    char pad99c[0x9a8 - 0x99c];
    Ref ref9a8;
    History<34, 1> historyA;
    History<40> historyB;
    History<40> historyC;
    int fb88;
    int fb8c;
    double fb90;
    double fb98;
    double fba0;
    Vector timers;
    bool fbb8;
    char padbb9[0xbbc - 0xbb9];
    float fbbc;
    int fbc0;
    ObjectRef refbc4;
    Vec3 vbd0;
    bool fbdc;
    char padbdd[0xbe0 - 0xbdd];
    Vec3 vbe0;
    int fbec;
    float fbf0;
    float fbf4;
    Limits limits;
    float fc10;
    float fc14;
    float fc18;
    float fc1c;
    char padc20[0xc50 - 0xc20];
    Vec3 vc50;
    char padc5c[0xc60 - 0xc5c];
    Vec3 vc60;
    Vec6 vc6c;
    Vec6 vc84;
    Vec6 vc9c;
    Vec3 vcb4;
    Vec3 vcc0;
    float fccc;
    float fcd0;
    float fcd4;
    bool fcd8;
    char padcd9[0xcdc - 0xcd9];
    float fcdc;
    Vec3 vce0;
    int fcec;
    bool fcf0;
    bool fcf1;
    bool fcf2;
    bool fcf3;
    bool fcf4;
    char padcf5[0xcf8 - 0xcf5];
    float fcf8;
    bool fcfc;
    bool fcfd;
    char padcfe[0xcff - 0xcfe];
    bool fcff;
    bool fd00;
    char padd01[0xd04 - 0xd01];
    float fd04;
    float fd08;
    float fd0c;
    char padd10[0xd14 - 0xd10];
    float fd14;
    float fd18;
    float fd1c;
    float fd20;
    float fd24;
    float fd28;
    float fd2c;
    float fd30;
    float fd34;
    bool fd38;
    char padd39[0xd3c - 0xd39];
    Samples samples;
    int fd50;
    int fd54;
    Vec3 vd58;
    Vec3 vd64;
    Vec3 vd70;
    Vec3 vd7c;
    float fd88;
    float fd8c;
    Array<9> arrayd90;
    char padd98[0xd9c - 0xd98];
    Vec3 vd9c;
    float fda8;
    int fdac;
    bool fdb0;
    char paddb1[0xdb4 - 0xdb1];
    Bounds bounds;
    char paddd0[0xdd4 - 0xdd0];
    Vec3 up;
    float fde0;
    float fde4;
    float fde8;
    bool fdec;
    char padded[0xdf0 - 0xded];
    float fdf0;
    bool fdf4;
    char paddf5[0xdf8 - 0xdf5];
    float fdf8;
    Vec3 vdfc;
    struct EntityHandle { unsigned id; EntityHandle() : id(0) {} } entity;
    char pade0c[0xe10 - 0xe0c];
    Matrix matrixe10;
    Matrix matrixe40;
    EntityHandle hE70, hE74, hE78;
    List<2> listE7c;
    char pade88[0xe90 - 0xe88];
    PlayerIdentifier ide90;
    PlayerIdentifier idee0;
    char padf30[0xf40 - 0xf30];
    PlayerIdentifier idf40;
    struct OwnerHandle { unsigned id; OwnerHandle() : id(0) {} } owner;
    char padf94[0xf98 - 0xf94];
    int ff98;
    char padf9c[0xfa0 - 0xf9c];
    int ffa0;
    unsigned ffa4;
    bool ffa8;
    char padfa9[0xfac - 0xfa9];
    int ffac;
    int ffb0;
    int ffb4;
    int ffb8;
    bool ffbc;
    void ResetAnimation();                                // 0x9678c0
    void ResetControl();                                  // 0x7d4df0
    void ResetDefaults();                                 // 0x93ee70
    void ResetAllFields();                                // 0x7b3aa0
    Biped(int);
    virtual ~Biped();
};

// Callbacks retain the owner pointer without dereferencing it during construction.
#pragma warning(push)
#pragma warning(disable:4355)
// FUNCTION: 007bc870
Biped::Biped(int arg)
    : ObjectApplyCallback(arg),
      handle790(0), handle7ac(0),
      firstPersonCallback(this), thirdPersonCallback(this), weaponCallback(this), fpWeaponCallback(this),
      largeWeaponCallback(this),
      slot838(0), slot83c(0), slot840(0), slot844(0),
      f878(0), facing(0.0f, 0.0f, 1.0f),
      f920(0),
      fbec(0), samples(5, Vec3::Up()), fd50(3),
      fd54(3),
      ffa4(0)
{
    ResetAnimation();
    ResetControl();
    ResetDefaults();
    ResetAllFields();
    f98b = false;
    v8dc = Vec3::Zero();
    f8e8 = false;
    f8e9 = false;
    f350 = true;
    __declspec(align(16)) Vec3 direction(0.0f, 1.0f, 0.0f);
    up = direction;
    fde0 = 0.0f;
    fde4 = 0.0f;
    fde8 = 0.0f;
    fdec = false;
    fdf0 = 0.0f;
    fdf4 = true;
    fcff = false;
    fd00 = true;
    fd04 = 1.0f;

    fb8c = 0;
    historyA.Clear();
    fb88 = 0;
    historyB.Clear();
    // This inline loop places the XMM clear before the store to +0xb64.
    for (int i = 0; i < 40; ++i)
        historyC.data[i] = 0;
    historyC.header[0] = 0;

    f989 = false;
    f988 = false;
    f98a = false;
    f990 = 0.0;
    f998 = 0.0f;
    fbb8 = false;
    fbbc = 0.0f;
    fd88 = 0.0f;
    fbc0 = 0;
    fcf4 = false;
    fcf3 = false;
    ffbc = true;
    fd2c = 0.0f;
    fcd8 = false;
    vce0 = Vec3::Zero();
    fd50 = 59;
    fd54 = 59;
    vd70 = Vec3::Zero();
    vd7c = Vec3::Zero();
    vd58 = Vec3::Zero();
    vd64 = Vec3::Zero();
    ffac = 0;
    ffb0 = 0;
    vcc0 = Vec3::Zero();
    vc50 = Vec3::Zero();
    ffa8 = false;
    vc6c = g_default6;
    vc9c = g_default6;
    vc84 = g_default6;
    float zero = g_zero, one = g_one;
    matrixe10.Identity(zero, one);
    matrixe40.Identity(zero, one);
    vdfc = Vec3::Up();
    fd20 = 1.0f;
    fd24 = 1.0f;
    fd28 = 1.0f;
    fccc = 0.0f;
    fcd0 = 0.0f;
    fcd4 = 0.0f;
    fcec = -1;
    fcf0 = false;
    fcf1 = true;
    fcf2 = false;
    fcf8 = 0.0f;
    fcdc = 0.0f;
    fd08 = 0.0f;
    fd0c = 0.0f;
    f8c8 = 0.0f;
    fd18 = 0.0f;
    fd1c = 0.0f;
    fd8c = 2.0f;
    ffb4 = 0;
    ffb8 = 0;
    fd34 = 0.0f;
    fd38 = false;
    ResetDefaults();

    fbec = 0;
    vbd0 = Vec3::Forward();
    fbdc = false;
    vbe0 = Vec3::Forward();
    fb90 = 0.0;
    fb98 = 0.0;
    fba0 = 0.0;
    fbf0 = 3.75f;
    fcfc = false;
    fcfd = false;
    fd14 = 0.0f;
    f36c = 0;
    fbf4 = 6.25f;
    fc10 = 0.0f;
    fc14 = 0.0f;
    fc18 = 0.0f;
    fc1c = 0.0f;
    limits.Init(13, 0.0f, 1.0f, 0.0f, 1.0f, false, false);
    vcb4 = Vec3::Zero();
    vc60 = Vec3::Zero();
    f908 = 0.0f;
    f918 = false;
    f91c = 0.0f;
    vd9c = Vec3::Zero();
    fda8 = 0.0f;
    fdac = 0;
    fdb0 = false;
    fdf8 = 0.0f;
    fd30 = 0.0f;
    ff98 = 0;
    ffa0 = 0;
}
}
#pragma warning(pop)
