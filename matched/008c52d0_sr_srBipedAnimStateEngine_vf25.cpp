// FUNCTION: 0x008c52d0
// NAME: sr::srBipedAnimStateEngine::vf25
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Anim {
    void** vtbl;
    char pad[0x29];
    char m_flag;
    char pad2[0xa];
    float m_maxTime;
    float getTime() {
        return ((float (__thiscall*)(Anim*))vtbl[0x2c / 4])(this);
    }
};
struct Engine {
    char pad[0x60];
    Anim* m_anim;
    bool vf25();
};
bool Engine::vf25() {
    if (!m_anim) return true;
    if (m_anim->m_flag) return false;
    float t = m_anim->getTime();
    if (m_anim->m_maxTime > 0.0f && (double)t >= (double)m_anim->m_maxTime) return true;
    if (t >= 1.0f) return true;
    if (t < 0.0f) return true;
    return false;
}
