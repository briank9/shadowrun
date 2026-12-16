// STATUS: 10.1% Mapped rotations and scales. Quaternion spills, SSE2 scheduling and frame size differ (0x284 vs 0x224).
#include <xmmintrin.h>

extern const float g_zero, g_one, g_epsilon;

namespace FasaAnim {
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Quat& operator=(const Quat& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline Quat Inverse() const {
        float n = x*x + y*y + z*z + w*w;
        if (n == g_zero) n = g_one;
        float inv = g_one / n;
        Quat q;
        q.x = -x * inv;
        q.y = -y * inv;
        q.z = -z * inv;
        q.w = w * inv;
        return q;
    }
    __forceinline Quat operator*(const Quat& q) const {
        Quat r;
        r.x = w*q.x + x*q.w + y*q.z - z*q.y;
        r.y = w*q.y + y*q.w + z*q.x - x*q.z;
        r.z = w*q.z + z*q.w + x*q.y - y*q.x;
        r.w = w*q.w - x*q.x - y*q.y - z*q.z;
        return r;
    }
};

inline float Abs(float v) {
    union { unsigned i; float f; } bits;
    bits.f = v;
    bits.i &= 0x7fffffff;
    return bits.f;
}
struct __declspec(align(16)) Scale {
    float x, y, z;
    Scale() {}
    Scale(const Scale& v) : x(v.x), y(v.y), z(v.z) {}
    Scale& operator=(const Scale& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Scale operator/(const Scale& b) const {
        const Scale& a = *this;
        Scale result;
        result.x = Abs(b.x - g_zero) <= g_epsilon ? 1.0f : a.x / b.x;
        result.y = Abs(b.y - g_zero) <= g_epsilon ? 1.0f : a.y / b.y;
        result.z = Abs(b.z - g_zero) <= g_epsilon ? 1.0f : a.z / b.z;
        return result;
    }
};

struct ChannelData {
    char pad0[0xc];
    int numRotations, numScales;
    char pad14[0x24 - 0x14];
    char* buffer;
    unsigned size, rotationOffset, scaleOffset;
    Quat* Rotations() { return (Quat*)(buffer + rotationOffset); }
    Scale* Scales() { return (Scale*)(buffer + scaleOffset); }
    void Assign(const ChannelData&);
};
ChannelData* CreateChannelData(int heap);

struct Rig {
    char pad0[0x40];
    ChannelData* data;
};
struct Mapping {
    char pad0[0x60];
    char* buffer;
    unsigned size, rotationOffset, scaleOffset;
};
struct HandleEntry { Rig* obj; unsigned tag; };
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
    char* data = mapping->buffer;
    const unsigned short* rotationMap = (unsigned short*)(data + mapping->rotationOffset);
    const unsigned short* scaleMap = (unsigned short*)(data + mapping->scaleOffset);
    _mm_prefetch((const char*)rotations, _MM_HINT_NTA);
    _mm_prefetch((const char*)rotationMap, _MM_HINT_NTA);

    // The channel buffers are padded to groups of eight. Gather four mapped
    // rotations before writing their offsets from the original pose.
    for (int i = 0; i < original->data->numRotations; i += 8) {
        _mm_prefetch((const char*)(rotations + i + 8), _MM_HINT_NTA);
        _mm_prefetch((const char*)(rotationMap + i + 8), _MM_HINT_NTA);
        {
            unsigned a = rotationMap[i + 0];
            unsigned b = rotationMap[i + 1];
            unsigned c = rotationMap[i + 2];
            unsigned d = rotationMap[i + 3];
            Quat qa = sourceRotations[a];
            Quat qb = sourceRotations[b];
            Quat qc = sourceRotations[c];
            Quat qd = sourceRotations[d];
            Quat ra = rotations[i + 0];
            Quat rb = rotations[i + 1];
            Quat rc = rotations[i + 2];
            Quat rd = rotations[i + 3];
            Quat ia = ra.Inverse();
            Quat ib = rb.Inverse();
            Quat ic = rc.Inverse();
            Quat id = rd.Inverse();
            outRotations[a] = qa * ia;
            outRotations[b] = qb * ib;
            outRotations[c] = qc * ic;
            outRotations[d] = qd * id;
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
            Quat ia = ra.Inverse();
            Quat ib = rb.Inverse();
            Quat ic = rc.Inverse();
            Quat id = rd.Inverse();
            outRotations[a] = qa * ia;
            outRotations[b] = qb * ib;
            outRotations[c] = qc * ic;
            outRotations[d] = qd * id;
        }
    }

    // A near-zero original scale gives an identity ratio on that axis.
    for (int i = 0; i < original->data->numScales; i += 8) {
        _mm_prefetch((const char*)(scales + i + 8), _MM_HINT_NTA);
        _mm_prefetch((const char*)(scaleMap + i + 8), _MM_HINT_NTA);
        for (int j = 0; j < 8; j += 4) {
            unsigned a = scaleMap[i + j + 0];
            Scale baseA = scales[i + j + 0];
            Scale sourceA = sourceScales[a];
            outScales[a] = sourceA / baseA;

            unsigned b = scaleMap[i + j + 1];
            Scale baseB = scales[i + j + 1];
            Scale sourceB = sourceScales[b];
            outScales[b] = sourceB / baseB;

            unsigned c = scaleMap[i + j + 2];
            Scale baseC = scales[i + j + 2];
            Scale sourceC = sourceScales[c];
            outScales[c] = sourceC / baseC;

            unsigned d = scaleMap[i + j + 3];
            Scale baseD = scales[i + j + 3];
            Scale sourceD = sourceScales[d];
            outScales[d] = sourceD / baseD;
        }
    }
}
}
