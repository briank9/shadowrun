// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Starts the motion state of a body: position, rotation and an object radius of 1.
// NAME: hkMotionState_initMotionState
struct Quat { float x, y, z, w; };
struct Sub {
    void init(const Quat* q, void* v);
};
struct Obj {
    char pad[0x30];
    Quat m_q;
    Sub m_sub;
    char pad2[0x4f]; // Wait: pad to 0x90
    float m_90, m_94, m_98, m_9c, m_a0;
    void quatToMat(void* v);
    void set(const Quat* q, void* v);
};

// FUNCTION: 00b424c0
void Obj::set(const Quat* q, void* v) {
    m_sub.init(q, v);
    quatToMat(v);
    m_q.x = q->x;
    m_q.y = q->y;
    m_q.z = q->z;
    m_q.w = q->w;
    m_9c = 0.0f;
    m_98 = 0.0f;
    m_94 = 0.0f;
    m_90 = 0.0f;
    m_a0 = 1.0f;
}
