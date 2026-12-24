// STATUS: MATCH
// DOES: [Physics] Works out where the physics has put a character, also while it is a ragdoll.
// NAME: Havok::CharacterPhantomGlue::GetObjectTransform
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct Vec3 {
    float x, y, z;
    float X() const { return x; }
    float Y() const { return y; }
    __forceinline float Length() const {
        return sqrtf(x * x + y * y + z * z);
    }
    __forceinline void Normalize() {
        float inv = 1.0f / Length();
        x *= inv;
        y *= inv;
        z *= inv;
    }
    // Both paths compute a cross product. The adjusted path uses local
    // component references to preserve the original SSE2 operand order.
    __forceinline void SetCrossAdjusted(const Vec3& a, const Vec3& b) {
        const float& by = b.y;
        const float& az = a.z;
        const float& ax = a.x;
        const float& ay = a.y;
        x = ay * b.z - az * by;
        y = az * b.X() - ax * b.z;
        z = ax * by - ay * b.x;
    }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};

struct Mat3x4 {
    Vec3 a, b, c, pos;
    Mat3x4& CopyFrom(const Mat3x4&);  // 00401352, out-of-line assignment
    __forceinline Mat3x4& operator=(const Mat3x4& m) {
        a = m.a;
        b = m.b;
        c = m.c;
        pos = m.pos;
        return *this;
    }
    // Normalize the first two basis vectors in place. The separate references
    // let VS2005 keep the last component live for the cross product.
    __forceinline void OrthonormalizeAdjusted() {
        a.Normalize();
        Vec3& dst = b;
        const Vec3& axis = b;
        const Vec3& second = dst;
        float inv = 1.0f / axis.Length();
        dst.x = axis.x * inv;
        dst.y = axis.Y() * inv;
        dst.z = second.z * inv;
        c.SetCrossAdjusted(a, axis);
    }
    __forceinline void Orthonormalize() {
        a.Normalize();
        const Vec3& axis = b;
        Vec3& dst = b;
        float inv = 1.0f / axis.Length();
        dst.x = axis.x * inv;
        dst.y = axis.y * inv;
        dst.z = axis.z * inv;
        c.SetCross(a, axis);
    }
};

struct Obj {
    int pad00[0xc0 / 4];
    Mat3x4 transform;
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Handle {
    unsigned h;
    Obj* Get() const;  // 004ce200
    __forceinline Obj* ResolveInline() const {
        return Resolve(&g_HandleTable[h & 0xffff], h);
    }
};

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void SetTransform(const Mat3x4&);
    int pad04[0x5c / 4];
    Handle handle;
};

struct Sync {
    void Enter();
    long Release();
};

struct World {
    int pad00[0x130 / 4];
    Sync sync;
};
extern World* volatile g_world;

struct Guard {
    Guard() { g_world->sync.Enter(); }
    ~Guard() {
        World* world = g_world;
        world->sync.Release();
    }
};

struct CharacterProxy {
    const hkVector4& GetPosition() const;
    void SetPosition(const hkVector4&);
};

struct State {
    bool HasActiveStateFlag() const;
    void ComputePosition(hkVector4& result, const hkVector4& current);
};

void __cdecl Vec3_Copy(Vec3* dst, const hkVector4& src);

struct CharacterPhantomGlue {
    int pad00[0x48 / 4];
    CharacterProxy* proxy;
    int pad4c[0x40 / 4];
    State* state;
    void vf2C(Target* target, Mat3x4& out);
};

// FUNCTION: 00628ca0
void CharacterPhantomGlue::vf2C(Target* target, Mat3x4& out) {
    if (state && state->HasActiveStateFlag()) {
        out.CopyFrom(target->handle.Get()->transform);
        Guard guard;
        hkVector4 adjusted;
        state->ComputePosition(adjusted, proxy->GetPosition());
        Vec3 p;
        Vec3_Copy(&p, adjusted);
        out.pos = p;
        out.OrthonormalizeAdjusted();
        target->SetTransform(out);
        proxy->SetPosition(adjusted);
    } else {
        Guard guard;
        out = target->handle.ResolveInline()->transform;
        Vec3 p;
        Vec3_Copy(&p, proxy->GetPosition());
        out.pos = p;
        out.Orthonormalize();
        target->SetTransform(out);
    }
}
