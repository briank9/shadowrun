// STATUS: 53.8% reg/sete diff (xor ecx; sete cl; mov al, cl vs sete al)
// FLAGS: /O2 /Gy
struct RigidBodyInner {
    unsigned char m_pad[0xa8];
    char m_type;
};
struct RigidBodyGlue {
    unsigned char m_pad[0x18];
    RigidBodyInner* m_body;
    bool vf29();
};
// FUNCTION: 00616c50
bool RigidBodyGlue::vf29() {
    char t = m_body->m_type;
    if (t == 6) {
        return true;
    }
    return t == 7;
}
