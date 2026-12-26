// STATUS: MATCH
// NOTE: volatile on the local fraction is a no-code knob; it only forces the reload from the stack.
// DOES: [Math] Evaluates a timed vector blend: shapes the elapsed fraction with a curve and moves the value from start to end.
extern const float g_one;

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

static __forceinline void Lerp(Vec3& o, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    o.x = b.x * t + a.x * s;
    o.y = a.y * s + b.y * t;
    o.z = a.z * s + b.z * t;
}

struct Curve {
    float Eval_004b4d10(float t);   // 0x4b4d10
};

struct LerpVec3 {
    bool m_active;
    float m_t;
    float m_dur;
    Vec3 m_cur, m_start, m_end;
    Curve m_curve;
    void Update();
};

// FUNCTION: 00bc82a0
void LerpVec3::Update()
{
    m_active = false;
    if (m_t >= m_dur) {
        m_cur = m_end;
        return;
    }
    volatile float r = m_t / m_dur;
    r = m_curve.Eval_004b4d10(r);
    float k = *(float*)&r;
    Lerp(m_cur, m_start, m_end, k);
}
