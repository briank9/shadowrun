// STATUS: MATCH
// DOES: [Animation] Sets the start and end of the part of an animation that is played (0 to 1); an end of -1 means 1, and the end is never before the start.
struct AnimTimeHolder {
    char pad_0[0x88];
    float m_start;
    float m_end;
    void vf1F(float a, float b);
};
template<class T> inline T Clamp(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }

// FUNCTION: 004b3210
void AnimTimeHolder::vf1F(float a, float b)
{
    if (b == -1.0f)
        b = 1.0f;
    m_start = a;
    m_end = b;
    m_start = Clamp(a, 0.0f, 1.0f);
    if ((double)b < (double)m_start)
        m_end = m_start;
    else
        if (b > 1.0f) m_end = 1.0f; else m_end = b;
}
