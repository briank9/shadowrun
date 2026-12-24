// STATUS: MATCH
// DOES: [Objects] Attaches a projectile object to the character that picks it up, or lets it go: a released one keeps its place, takes over the direction of its last holder and gets its timer value back if its data asks for one.
// NAME: sr::Projectile::AttachTo
extern const float g_zero, g_one, g_two;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix;
struct Quat {
    float x, y, z, w;
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    static const Quat& Identity() {
        static Quat q(g_zero, g_zero, g_zero, g_one);
        return q;
    }
    Quat& FromMatrix(const Matrix&);             // 0x468cc0
};
struct Matrix {
    float m[9];
    Vec3 position;
    __forceinline Matrix(const Quat& q, const Vec3& center) {
        float two = g_two;
        const float xy = q.x * q.y;
        const float yz = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
        position.x = center.x;
        position.y = center.y;
        position.z = center.z;
    }
};

struct Node {
    char pad0[0x90];
    Matrix transform;
};
struct NodeRef { unsigned id; Node* Get(); };    // 0x4ce200
struct Scene {
    virtual void v0();
    virtual void v1();
    virtual void Attach(Node* child, Node* parent);
    virtual void Detach(Node* child);
};
extern Scene* g_scene;                           // 0x12799ac
struct Config {
    char pad0[0x88];
    bool enabled;
    char pad89[0x94 - 0x89];
    float value;
};
struct ConfigRef { unsigned id; Config* Get(); }; // 0x71ebf0
struct Hud;
struct Parent {
    int pad0;
    unsigned id;
    char pad8[0x60 - 8];
    NodeRef node;
    void EraseByKeyField(int, Hud*);             // 0x943850
};
struct ParentRef {
    unsigned id;
    Parent* Get();                               // 0x71ea70
    ParentRef& operator=(Parent* p) {
        if (p) id = p->id;
        else id = 0;
        return *this;
    }
};

struct Hud {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void SetTransform(const Matrix&);    // +0x90
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a();
    virtual void v2b(); virtual void v2c(); virtual void v2d();
    virtual void SetFlags(unsigned, unsigned);    // +0xb8
    char pad4[0x1c - 4];
    ConfigRef config;
    char pad20[0x60 - 0x20];
    NodeRef node;
    char pad64[8];
    ParentRef parent;
    char pad70[0xa8 - 0x70];
    float value;
    char padac[0x341 - 0xac];
    bool enabled;
    char pad342[0x3e4 - 0x342];
    int state;
    char pad3e8[2];
    bool flag3ea, flag3eb, flag3ec;
    char pad3ed[3];
    Vec3 lastPosition;
    char pad3fc[0x41c - 0x3fc];
    float timer;
    char pad420[0x447 - 0x420];
    bool dirty;
    char pad448[4];
    ParentRef other;
    void UpdatePlayerStatus();                     // 0x8d0830
    void Quat_BuildRotationMatrix(Parent* next, int key);
};

// FUNCTION: 008d09d0
void Hud::Quat_BuildRotationMatrix(Parent* next, int key)
{
    dirty = true;
    if (next) {
        next->EraseByKeyField(key, this);
        timer = 0.0f;
        state = 0;
        flag3ea = false;
        flag3eb = false;
        flag3ec = false;
        lastPosition.x = 1000.0f;
        lastPosition.y = 1000.0f;
        lastPosition.z = 1000.0f;
        enabled = false;
        Node* target = next->node.Get();
        Node* self = node.Get();
        if (target && self)
            g_scene->Attach(self, target);
    } else {
        Node* self = node.Get();
        if (self) {
            g_scene->Detach(self);
            Vec3 position = self->transform.position;
            Quat rotation = Quat::Identity();
            Parent* previous = other.Get();
            if (previous)
                rotation.FromMatrix(previous->node.Get()->transform);
            __declspec(align(16)) Matrix transform(rotation, position);
            SetTransform(transform);
            SetFlags(0, ~0x20u);
        }
        Config* cfg = config.Get();
        if (cfg->enabled) {
            enabled = true;
            value = cfg->value;
        }
    }
    other = next;
    parent = next;
    UpdatePlayerStatus();
}
