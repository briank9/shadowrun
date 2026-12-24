// STATUS: MATCH
// DOES: [Physics] Takes an object out of the list of the phantom (the last entry takes its place) and calls a function with true; when it is not in the list the call gets false.
// FLAGS: /O2 /Gy
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = b; } __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; } };
struct Listener;
struct hkSimpleShapePhantom { char pad[0x130]; Listener** m_data; int m_size;
    __forceinline void removeAt(int i) { m_size--; m_data[i] = m_data[m_size]; }
    void fire(void** p, hkBool added); void vf08(void** p); };   // 0xaae130
// FUNCTION: 00aad740
void hkSimpleShapePhantom::vf08(void** p)
{
    if (*p == 0) return;
    for (int i = m_size - 1; i >= 0; --i) {
        if ((void**)m_data[i] == p) {
            fire(p, true);
            removeAt(i);
            return;
        }
    }
    fire(p, false);
}
