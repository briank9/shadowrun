// FUNCTION: 0x0076e920

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

extern "C" void __cdecl Vec3_Copy(void* dst, const Vec4* src); // 0x609fb0

struct SightCaster {
    int pad[4];
    Vec4 m_10;
    Vec4 m_20;
    int pad30[0x40 / 4];
    float m_70;

    void Lerp(void* out) {
        float t = m_70;
        float inv = 1.0 - t;
        Vec4 tmp;
        tmp.x = m_10.x * m_20.x + inv * t;
        tmp.y = m_10.y * inv + m_20.y * t;
        tmp.z = m_10.z * inv + m_20.z * t;
        tmp.w = m_10.w * inv + m_20.w * t;
        Vec3_Copy(out, &tmp);
    }
};

void anchor(SightCaster* r, void* out) { r->Lerp(out); }
