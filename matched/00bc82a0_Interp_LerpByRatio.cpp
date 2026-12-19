// STATUS: 12.2% double-promoted SSE2 lerp scheduling differs
// FLAGS: /O2 /Gy /arch:SSE2
struct AnimCurve {
    float evaluate(float t);
};

struct Interp {
    unsigned char m_done;
    char pad01[3];
    float m_time;
    float m_duration;
    float m_curX;
    float m_curY;
    float m_curZ;
    float m_startX;
    float m_startY;
    float m_startZ;
    float m_endX;
    float m_endY;
    float m_endZ;
    AnimCurve m_curve;

    void lerpByRatio();
};

// FUNCTION: 00bc82a0
void Interp::lerpByRatio() {
    m_done = 0;
    if ((double)m_time >= (double)m_duration) {
        m_curX = m_endX;
        m_curY = m_endY;
        m_curZ = m_endZ;
        return;
    }
    float f = m_curve.evaluate(m_time / m_duration);
    float inv = (float)(1.0 - (double)f);
    m_curX = (float)((double)m_endX * (double)f + (double)inv * (double)m_startX);
    m_curY = (float)((double)m_startY * (double)inv + (double)m_endY * (double)f);
    m_curZ = (float)((double)m_startZ * (double)inv + (double)m_endZ * (double)f);
}
