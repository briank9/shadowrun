// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ab970

struct Obj_009ab970 {
    char pad[0xec];
    unsigned short m_val;
    void Set(bool enable, bool zero, unsigned int v);
};
void Obj_009ab970::Set(bool enable, bool zero, unsigned int v) {
    if (enable)
        m_val = (unsigned short)(zero ? 0 : v);
    else
        m_val = 1;
}
