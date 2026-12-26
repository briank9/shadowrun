// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the reverse of a transform.
// NAME: hkTransform_setInverse_00af7d10
struct hkVector4 { float x, y, z, w; };
struct hkTransform {
    hkVector4 columns[4];
    void setInverse(const hkTransform& source);
};

struct Pair {
    void* a;
    void* b;
    void* context;
    void* data;
    hkTransform transform;
    int pad50;
    int flags;
    int pad58[2];
    hkVector4 motion;
};

// FUNCTION: 00af7d10
static __declspec(noinline) void Transform_CopyInverse(const Pair* in, Pair* out) {
    out->a = in->b;
    out->b = in->a;
    out->context = in->context;
    out->flags = in->flags;
    out->data = in->data;
    out->motion.x = -in->motion.x;
    out->motion.y = -in->motion.y;
    out->motion.z = -in->motion.z;
    out->motion.w = in->motion.w;
    out->transform.setInverse(in->transform);
}

void CopyInverse(Pair* out, const Pair* in) {
    Transform_CopyInverse(in, out);
}
