// STATUS: MATCH
// DOES: [Particles] Gives a new particle its starting rotation, turned like the effect itself.
// NAME: PixelStorm::Emitter::InitParticleRotation
struct Matrix {
    float m[3][3];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
};
struct Bone { char pad[0x10]; Matrix basis; };
struct Skin { char pad[0xf8]; unsigned owner; char unused[0x1a0-0xfc]; Matrix transform; };
struct Source { const Matrix* basis; };
struct Owner { char pad[0x80]; unsigned handler; };
struct Handler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Apply(void*, void*, Skin*, Bone*, float);
};

struct Entry { void* object; unsigned tag; };
extern Entry handles[];
__forceinline void* Resolve(const unsigned& key) {
    volatile Entry* ptr = &handles[key & 0xffff];
    void* obj = ptr->object;
    unsigned tag = ptr->tag;
    volatile Entry e;
    e.object = obj;
    unsigned h = key;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = h;
    if (a == b) return e.object;
    return 0;
}

// FUNCTION: 006e0470
void __stdcall Skin_ApplyBoneTransform(void* a, void* b, Skin* skin, Bone* out, Source* src, float weight)
{
    Owner* owner = (Owner*) Resolve(skin->owner);
    Handler* handler = (Handler*) Resolve(owner->handler);
    handler->Apply(a, b, skin, out, weight);
    const Matrix& left = skin->transform;
    const Matrix& right = *src->basis;
    __declspec(align(16)) Matrix result;
    result.m[0][0] = left(0, 0) * right.m[0][0] +
                     left(0, 1) * right.m[1][0] +
                     left(0, 2) * right.m[2][0];
    result.m[1][0] = left(1, 0) * right.m[0][0] +
                     left(1, 1) * right.m[1][0] +
                     left(1, 2) * right.m[2][0];
    result.m[2][0] = left(2, 0) * right.m[0][0] +
                     left(2, 1) * right.m[1][0] +
                     left(2, 2) * right.m[2][0];
    result.m[0][1] = left(0, 0) * right.m[0][1] +
                     left(0, 1) * right.m[1][1] +
                     left(0, 2) * right.m[2][1];
    result.m[1][1] = left(1, 0) * right.m[0][1] +
                     left(1, 1) * right.m[1][1] +
                     left(1, 2) * right.m[2][1];
    result.m[2][1] = left(2, 0) * right.m[0][1] +
                     left(2, 1) * right.m[1][1] +
                     left(2, 2) * right.m[2][1];
    result.m[0][2] = left(0, 0) * right.m[0][2] +
                     left(0, 1) * right.m[1][2] +
                     left(0, 2) * right.m[2][2];
    result.m[1][2] = left(1, 0) * right.m[0][2] +
                     left(1, 1) * right.m[1][2] +
                     left(1, 2) * right.m[2][2];
    result.m[2][2] = left(2, 0) * right.m[0][2] +
                     left(2, 1) * right.m[1][2] +
                     left(2, 2) * right.m[2][2];
    out->basis = result;
}
