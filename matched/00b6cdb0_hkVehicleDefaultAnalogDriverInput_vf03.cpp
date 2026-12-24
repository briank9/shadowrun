// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = b; } operator bool() const { return m_bool != 0; } };
struct P2 {
    char pad0[0xcc];
    hkBool flag;
    
};
struct P3 {
    char pad0[0xc];
    float val;
};
struct hkVehicleDefaultAnalogDriverInput {
    char pad0[0x14];
    hkBool flag14;
    float __thiscall vf03(int p1, P2* p2, P3* p3, int p4);
};
// FUNCTION: 00b6cdb0
float __thiscall hkVehicleDefaultAnalogDriverInput::vf03(int p1, P2* p2, P3* p3, int p4) {
hkBool f = p2->flag; float v = (f && flag14) ? -p3->val : p3->val;
    if (v > 0.0f) return 0.0f; return (float)(v * -1.0);
}
