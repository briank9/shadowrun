// STATUS: MATCH
// FUNCTION: 00a3efe0
// FLAGS: /O2 /Gy
// DOES: [Containers] Copies a number of 64-byte entries.

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale; };
struct Elem64 {
    short a, b;
    hkQsTransform t;
};

extern "C" void Havok_CopyElem64(Elem64* dst, const Elem64* src, int count) {
    for (int i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}
