// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Animation] Probably: Ends a movement that the animation controls, once the animation reports its end, with a pause of 0.2 seconds.
// NAME: sr::Biped::EndAnimationMove
struct Target {
    char pad0[0xad];
    unsigned char m_flag;
    char padae[0x42];
    int m_val;
};
struct Obj {
    char pad0[0xcf0];
    unsigned char m_active;
    char padcf1[0x97];
    float m_time;
    char padd8c[0x68];
    unsigned char m_pending;
    Target* resolve();
    void update();
};

// FUNCTION: 007b31b0
void Obj::update() {
    Target* t = resolve();
    if (t && m_active) {
        if (t->m_flag) {
            if (m_pending) {
                m_active = 0;
                m_time = 0.2f;
                return;
            }
        } else {
            m_pending = 1;
        }
    }
    if (!t->m_val) {
        m_time = 0.2f;
        m_active = 0;
    }
}
