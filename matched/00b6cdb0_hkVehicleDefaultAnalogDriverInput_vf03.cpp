// STATUS: 13.6% cmp byte ptr vs mov al/test al shift of 1 byte cascades through function
// FLAGS: /O2 /Gy /EHsc
struct P2 {
    char pad0[0xcc];
    char flag;
    bool getFlag() const { return flag != 0; }
};
struct P3 {
    char pad0[0xc];
    float val;
};
struct hkVehicleDefaultAnalogDriverInput {
    char pad0[0x14];
    char flag14;
    float __thiscall vf03(int p1, P2* p2, P3* p3, int p4);
};
// FUNCTION: 00b6cdb0
float __thiscall hkVehicleDefaultAnalogDriverInput::vf03(int p1, P2* p2, P3* p3, int p4) {
    char f = p2->flag;
    float v;
    if (f && flag14) {
        v = -p3->val;
    } else {
        v = p3->val;
    }
    if (v > 0.0f) {
        return 0.0f;
    }
    return (float)(v * -1.0);
}
