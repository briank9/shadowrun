// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Physics] Adds a point to the tyre mark of a wheel; the oldest one is lost, and empty ones are kept only once.
// NAME: hkTyremarksWheel_addTyremarkPoint
struct V4 { float x, y, z, w; __forceinline V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Entry { V4 a, b; };
struct RingBuf {
    char pad[8];
    int m_head;
    int m_cap;
    Entry* m_data;
    void push(const Entry& e);
};
// FUNCTION: 00b6fe70
void RingBuf::push(const Entry& e)
{
    if (e.b.w == 0.0f) {
        int prev = (m_head + m_cap - 1) % m_cap; if (m_data[prev].b.w == 0.0f) return;
    }
    m_data[m_head] = e;
    m_head = (m_head + 1) % m_cap;
}
