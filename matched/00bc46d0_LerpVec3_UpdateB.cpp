// FUNCTION: 00bc46d0

extern const float g_one;

struct LerpVec3 {
    bool m_active;
    float m_t;
    float m_dur;
    float m_cur[3];
    float m_start[3];
    float m_end[3];

    void Update();
};

void LerpVec3::Update() {
    m_active = false;
    if (m_t >= m_dur) {
        m_cur[0] = m_end[0];
        m_cur[1] = m_end[1];
        m_cur[2] = m_end[2];
        return;
    }
    float s = m_t / m_dur;
    float inv = g_one - s;
    m_cur[0] = m_end[0] * s + m_start[0] * inv;
    m_cur[1] = m_start[1] * inv + m_end[1] * s;
    m_cur[2] = m_start[2] * inv + m_end[2] * s;
}
