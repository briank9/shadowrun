// STATUS: MATCH
// DOES: [HUD] Constructor of the weapon and ammo panel: start colours for the ammo text.
// sr::HUDWeapon ctor: base HUDElement(arg), vector at +0x114, four map-like members (+0x124..+0x160),
// three Vec4 colours copied from function-local statics.
struct Vec {
    int alloc;
    void* first;
    void* last;
    void* end;
    Vec() { Buy(0); }
    static void Xlen();
    bool Buy(unsigned n) {
        first = 0; last = 0; end = 0;
        if (n == 0) return false;
        Xlen();
        return true;
    }
    ~Vec();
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
struct MapC {
    int alval;
    Node* head;
    unsigned size;
    int x;
    int y;
    Node* Buynode();
    MapC() {
        head = Buynode();
        head->isnil = 1;
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        x = 0;
        y = 0;
    }
    ~MapC();
};

struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Vec4& ColA() { static Vec4 v(1.0f, 0.0f, 0.0f, 1.0f); return v; }
inline const Vec4& ColB() { static Vec4 v(1.0f, 1.0f, 1.0f, 1.0f); return v; }
inline const Vec4& ColC() { static Vec4 v(0.5f, 0.5f, 0.5f, 1.0f); return v; }

namespace sr {
struct HUDElement {
    HUDElement(int a);      // 0x79e590
    virtual ~HUDElement();
    char pad_4[0xe0 - 4];
};
struct HUDWeapon : HUDElement {
    Vec4 c0;        // 0xe0
    Vec4 c1;        // 0xf0
    Vec4 c2;        // 0x100
    int f110;
    Vec v;          // 0x114
    MapA m0;        // 0x124
    MapB m1;        // 0x138
    MapC m2;        // 0x14c
    MapC m3;        // 0x160
    HUDWeapon(int a);
    virtual ~HUDWeapon();
};

// FUNCTION: 0091ac20 ??0HUDWeapon@sr@@QAE@H@Z
HUDWeapon::HUDWeapon(int a) : HUDElement(a) {
    c0 = ColA();
    c1 = ColB();
    c2 = ColC();
}
}
