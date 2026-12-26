// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Works out the present value of three angles that move evenly from a start to an end in a given time.
// NAME: LerpAngles_Update
struct Vec3 {
    float x, y, z;
    void __thiscall lerp(const Vec3* a, const Vec3* b, float t);
};
struct Obj {
    unsigned char m_done;
    char pad1[3];
    float m_time;
    float m_dur;
    Vec3 m_cur;
    Vec3 m_start;
    Vec3 m_end;
    void __thiscall update();
};
// FUNCTION: 00bc47b0
void __thiscall Obj::update() {
    m_done = 0;
    if (m_time >= m_dur) {
        m_cur.x = m_end.x;
        m_cur.y = m_end.y;
        m_cur.z = m_end.z;
        return;
    }
    m_cur.lerp(&m_start, &m_end, (float)((double)m_time / (double)m_dur));
}
