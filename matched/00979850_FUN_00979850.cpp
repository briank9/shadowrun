// STATUS: 12.7% stack struct/fldz call layout differs
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 {
    float x, y, z;
};
struct Sub {
    void call(Vec3* a, Vec3* b, void* owner, int zero);
};
struct Obj {
    int m_state;
    char pad4[0x48];
    Sub m_sub;
    char pad4d[0x148];
    float m_x, m_y, m_z;
    void run();
};

// FUNCTION: 00979850
void Obj::run() {
    m_state = 4;
    Vec3 v;
    v.x = m_x;
    v.y = m_y;
    v.z = m_z;
    m_sub.call(&v, &v, this, 0);
}
