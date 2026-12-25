// STATUS: MATCH
// DOES: [Physics] Changes the kind of motion of the body to 7 and sets the flag at offset 0x20; virtual function 31 of Havok::RigidBodyGlue.
// FLAGS: /O2 /Gy
struct Body {
    void Cmd_SendFlagsOrUpdateMotion(int a, int b, int c);
};
struct RigidBodyGlue {
    unsigned char m_pad[0x18];
    Body* m_body;
    int m_pad2;
    unsigned char m_flag;
    void vf1F();
};
// FUNCTION: 00615820
void RigidBodyGlue::vf1F() {
    m_body->Cmd_SendFlagsOrUpdateMotion(7, 1, 0);
    m_flag = 1;
}
