// STATUS: MATCH (100%). Operand order here depends on the symbol count (mod 32), so the many small locals in the helpers matter.
// DOES: [Animation] Prepares playing the animations of one skeleton on a different skeleton.
// NAME: FasaAnim::SetupRedirection
// Load() writes w twice on purpose: qa.w must be the first quaternion field the compiler sees; the original form is not known.
#include <xmmintrin.h>

extern const float g_zero, g_one, g_epsilon;

namespace FasaAnim {
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    void Load(const Quat& v) { w = 1.0f; x = v.x; y = v.y; z = v.z; w = v.w; }
    Quat& operator=(const Quat& v) { Quat& q = *this;
        q.x = v.x; q.y = v.y; q.z = v.z; q.w = v.w;
        return q;
    }
    __forceinline Quat& Inverse(const Quat& q) {
        Quat& r = *this;
        float one = g_one;
        float n = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
        if (n == g_zero) n = one;
        float inv = one / n;
        x = -q.x * inv; y = -q.y * inv; z = -q.z * inv; w = inv * q.w;
        return r;
    }
    __forceinline Quat& Multiply(const Quat& a, const Quat& b) {
        Quat& o = *this;
        float rx = a.x*b.w + b.x*a.w + a.y*b.z - a.z*b.y;
        float ry = a.y*b.w + b.y*a.w + a.z*b.x - b.z*a.x;
        float rz = a.z*b.w + b.z*a.w + b.y*a.x - a.y*b.x;
        float rw = b.w*a.w - a.x*b.x - b.y*a.y - a.z*b.z;
        Quat r; r.x = rx; r.y = ry; r.z = rz; r.w = rw;
        o = r;
        return o;
    }
};

inline float AbsF(float f) { unsigned mask = 0x7fffffff; unsigned bits = *(unsigned*)&f & mask; return *(float*)&bits; }
inline bool Near(const float& a, const float& b, const float& e) { float x = a, y = b, lim = e; float d = x - y; bool r = AbsF(d) <= lim; return r; }
struct __declspec(align(16)) Scale {
    float x, y, z;
    Scale() {}
    Scale(const Scale& v) { float sx = v.x, sy = v.y, sz = v.z; x = sx; y = sy; z = sz; }
    Scale& operator=(const Scale& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

struct ChannelData {
    char pad0[0xc];
    int numRotations, numScales;
    char pad14[0x24 - 0x14];
    char* buffer;
    unsigned size, rotationOffset, scaleOffset;
    Quat* Rotations() { char* p = buffer; unsigned o = rotationOffset; return (Quat*)(p + o); }
    Scale* Scales() { char* p = buffer; unsigned o = scaleOffset; Scale* r = (Scale*)(p + o); return r; }
    void Assign(const ChannelData&);
};
ChannelData* CreateChannelData(int heap);

struct Rig {
    char pad0[0x40];
    ChannelData* data;
    ChannelData* Data() const { return data; }
};
struct Mapping {
    char pad0[0x60];
    char* buffer;
    unsigned size, rotationOffset, scaleOffset;
};
struct __declspec(align(8)) HandleEntry { Rig* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct RigRef {
    unsigned id;
    RigRef& operator=(Rig*);
    __forceinline Rig* Get() const {
        volatile HandleEntry* p = &g_HandleTable[id & 0xffff];
        Rig* obj = p->obj;
        unsigned tag = p->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned h = id;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) return e.obj;
        return 0;
    }
};
struct Channel {
    RigRef base;
    bool enabled;
    Mapping* mapping;
    RigRef source;
    bool initialized;
    ChannelData* output;
    void SetupChannel(Mapping*, Rig*);
};

// FUNCTION: 0047cea0
void Channel::SetupChannel(Mapping* map, Rig* rig)
{
    enabled = true;
    mapping = map;
    source = rig;
    initialized = true;
    output = CreateChannelData(4);
    output->Assign(*rig->data);

    Rig* original = base.Get();
    const Quat* rotations = original->data->Rotations();
    const Scale* scales = original->data->Scales();
    const Quat* sourceRotations = rig->data->Rotations();
    const Scale* sourceScales = rig->data->Scales();
    Quat* outRotations = output->Rotations();
    Scale* outScales = output->Scales();
    int i = 0;
    const Mapping* m = mapping;
    char* data = m->buffer;
    const unsigned short* rotationMap = (unsigned short*)(data + m->rotationOffset);
    const unsigned short* scaleMap = (unsigned short*)(data + m->scaleOffset);
    _mm_prefetch((const char*)rotations, _MM_HINT_NTA);
    _mm_prefetch((const char*)rotationMap, _MM_HINT_NTA);

    // The channel buffers are padded to groups of eight. Gather four mapped
    // rotations before writing their offsets from the original pose.
    for (; i < original->Data()->numRotations; i += 8) {
        _mm_prefetch((const char*)(rotations + i + 8), _MM_HINT_NTA);
        _mm_prefetch((const char*)(rotationMap + i + 8), _MM_HINT_NTA);
        {
            unsigned a = rotationMap[i + 0];
            unsigned b = rotationMap[i + 1];
            unsigned c = rotationMap[i + 2];
            unsigned d = rotationMap[i + 3];
            Quat qa; qa.Load(sourceRotations[a]);
            Quat qb = sourceRotations[b];
            Quat qc = sourceRotations[c];
            Quat qd = sourceRotations[d];
            Quat ra = rotations[i + 0];
            Quat rb = rotations[i + 1];
            Quat rc = rotations[i + 2];
            Quat rd = rotations[i + 3];
            Quat ia; ia.Inverse(ra);
            Quat ib; ib.Inverse(rb);
            Quat ic; ic.Inverse(rc);
            Quat id; id.Inverse(rd);
            Quat& oa = outRotations[a];
            oa.Multiply(qa, ia);
            Quat& ob = outRotations[b];
            ob.Multiply(qb, ib);
            Quat& oc = outRotations[c];
            oc.Multiply(qc, ic);
            Quat& od = outRotations[d];
            od.Multiply(qd, id);
        }
        {
            unsigned a = rotationMap[i + 4];
            unsigned b = rotationMap[i + 5];
            unsigned c = rotationMap[i + 6];
            unsigned d = rotationMap[i + 7];
            Quat qa = sourceRotations[a];
            Quat qb = sourceRotations[b];
            Quat qc = sourceRotations[c];
            Quat qd = sourceRotations[d];
            Quat ra = rotations[i + 4];
            Quat rb = rotations[i + 5];
            Quat rc = rotations[i + 6];
            Quat rd = rotations[i + 7];
            Quat ia; ia.Inverse(ra);
            Quat ib; ib.Inverse(rb);
            Quat ic; ic.Inverse(rc);
            Quat id; id.Inverse(rd);
            Quat& oa = outRotations[a];
            oa.Multiply(qa, ia);
            Quat& ob = outRotations[b];
            ob.Multiply(qb, ib);
            Quat& oc = outRotations[c];
            oc.Multiply(qc, ic);
            Quat& od = outRotations[d];
            od.Multiply(qd, id);
        }
    }

    // A near-zero original scale gives an identity ratio on that axis.
    for (int i = 0; i < original->Data()->numScales; i += 8) {
        _mm_prefetch((const char*)(scales + i + 8), _MM_HINT_NTA);
        _mm_prefetch((const char*)(scaleMap + i + 8), _MM_HINT_NTA);
        for (int j = 0; j < 8; j += 4) {
            const int k0 = i + j, k1 = i + j + 1, k2 = i + j + 2, k3 = i + j + 3;
            unsigned a = scaleMap[k0];
            Scale baseA = scales[k0];
            Scale sourceA = sourceScales[a];
            outScales[a].x = Near(baseA.x, g_zero, g_epsilon) ? 1.0 : sourceA.x / baseA.x;
            outScales[a].y = Near(baseA.y, g_zero, g_epsilon) ? 1.0 : sourceA.y / baseA.y;
            outScales[a].z = Near(baseA.z, g_zero, g_epsilon) ? 1.0 : sourceA.z / baseA.z;

            unsigned b = scaleMap[k1];
            Scale baseB = scales[k1];
            Scale sourceB = sourceScales[b];
            outScales[b].x = Near(baseB.x, g_zero, g_epsilon) ? 1.0 : sourceB.x / baseB.x;
            outScales[b].y = Near(baseB.y, g_zero, g_epsilon) ? 1.0 : sourceB.y / baseB.y;
            outScales[b].z = Near(baseB.z, g_zero, g_epsilon) ? 1.0 : sourceB.z / baseB.z;

            unsigned c = scaleMap[k2];
            Scale baseC = scales[k2];
            Scale sourceC = sourceScales[c];
            outScales[c].x = Near(baseC.x, g_zero, g_epsilon) ? 1.0 : sourceC.x / baseC.x;
            outScales[c].y = Near(baseC.y, g_zero, g_epsilon) ? 1.0 : sourceC.y / baseC.y;
            outScales[c].z = Near(baseC.z, g_zero, g_epsilon) ? 1.0 : sourceC.z / baseC.z;

            unsigned d = scaleMap[k3];
            Scale baseD = scales[k3];
            Scale sourceD = sourceScales[d];
            outScales[d].x = Near(baseD.x, g_zero, g_epsilon) ? 1.0 : sourceD.x / baseD.x;
            outScales[d].y = Near(baseD.y, g_zero, g_epsilon) ? 1.0 : sourceD.y / baseD.y;
            outScales[d].z = Near(baseD.z, g_zero, g_epsilon) ? 1.0 : sourceD.z / baseD.z;
        }
    }
}
}
