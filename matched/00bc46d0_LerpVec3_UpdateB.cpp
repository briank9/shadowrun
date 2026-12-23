// STATUS: MATCH
// DOES: [Math] Evaluates a timed vector blend: moves the value from start to end by the elapsed fraction.
// NOTE: Tn on the two addresses in the x row is a no-code knob; it only steers the load order.
extern const float g_one;

template<class T> __forceinline T Tn(T x) { return x ? x : x; }

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

static __forceinline void Lerp(Vec3& o, const Vec3& a, const Vec3& b, float t)
{
    float s = g_one - t;
    o.x = Tn(&b)->x * t + Tn(&a)->x * s;
    o.y = a.y * s + b.y * t;
    o.z = a.z * s + b.z * t;
}

struct LerpVec3 {
    bool m_active;
    float m_t;
    float m_dur;
    Vec3 m_cur, m_start, m_end;
    void Update();
};

// FUNCTION: 00bc46d0
void LerpVec3::Update()
{
    m_active = false;
    if (m_t >= m_dur) {
        m_cur = m_end;
        return;
    }
    Lerp(m_cur, m_start, m_end, m_t / m_dur);
}
