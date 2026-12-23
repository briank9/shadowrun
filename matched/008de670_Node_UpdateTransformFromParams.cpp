// STATUS: 92.9% - one byte short: the unwind state 1 of the second lock guard is stored as a constant, the original stores it through esi
// DOES: [Physics] Places an object from its spawn settings: attaches it to the parent or the world, sets its transform and gives it the starting pushes and lifetime.
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    bool operator!=(const Vec3& v) const { return x != v.x || y != v.y || z != v.z; }
};
inline const Vec3& Zero() { static Vec3 v(0, 0, 0); return v; }
struct Matrix {
    Vec3 a, b, c, pos;
    __forceinline void Rotate(Vec3& r, const Vec3& v) const {
        r.x = a.x * v.x + b.x * v.y + c.x * v.z;
        r.y = a.y * v.x + b.y * v.y + c.y * v.z;
        r.z = a.z * v.x + b.z * v.y + c.z * v.z;
    }
};
struct Node {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void SetMatrix(const Matrix&, int); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3A(); virtual void v3B();
    virtual void v3C(); virtual void v3D(); virtual void v3E(); virtual void v3F();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4A(); virtual void v4B();
    virtual void v4C(); virtual void v4D(); virtual void v4E(); virtual void v4F();
    virtual void v50(); virtual void v51();
    virtual void ApplyFirst(const Vec3&, float);
    virtual void ApplySecond(const Vec3&, float);
    int id;
    char pad08[0xa8 - 8];
    float duration;
    char padAC[0x340 - 0xac];
    bool timed;
};
struct Parent {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Attach(Node*);
};
struct Handle { Parent* Resolve(); };
struct Lock { void Enter(); void Leave(); };
struct World {
    char pad00[0x9c];
    Handle parent;
    char pad9d[0x130 - 0x9d];
    Lock lock;
};
extern World* g_world;
inline Lock* GetWorldLock(World* w) { return &w->lock; }
inline Lock* GetWorldLock0(World* w) { return w ? &w->lock : 0; }
struct WorldB { char pad[0x130]; };
struct WorldD : WorldB, Lock { };
struct Guard {
    Guard() { g_world->lock.Enter(); }
    ~Guard() { World* m = g_world; __assume(m != 0); GetWorldLock(m)->Leave(); }
};
struct Status { bool pending; int state, id; };
struct Params {
    char pad00[0x20];
    Matrix transform;
    Status* status;
    char pad54[0x60 - 0x54];
    Handle parent;
    char pad61[7];
    Vec3 first, second;
    float strength1, strength2, duration;
};

// FUNCTION: 008de670
bool Node_UpdateTransformFromParams(Params* p, Node* node) {
    Status* status = p->status;
    if (status) {
        if (node) status->id = node->id;
        else status->id = 0;
        status->pending = false;
        status->state = 0;
    }
    if (!node) return false;
    {
        Parent* parent = p->parent.Resolve();
        if (parent)
            parent->Attach(node);
        else if (g_world)
            g_world->parent.Resolve()->Attach(node);
        node->SetMatrix(p->transform, 0);
        if (p->first != Zero()) {
            Vec3 first;
            p->transform.Rotate(first, p->first);
            Guard guard;
            node->ApplyFirst(first, p->strength1);
        }
        if (p->second != Zero()) {
            Vec3 second;
            p->transform.Rotate(second, p->second);
            Guard guard;
            node->ApplySecond(second, p->strength2);
        }
        float duration = p->duration;
        if (duration >= 0.0f) {
            node->timed = true;
            node->duration = duration;
        }
    }
    return false;
}
