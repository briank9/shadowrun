// STATUS: MATCH
// FUNCTION: 00bceea0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Returns the scaled movement of a mouse axis; the two given limits are not used.
// NAME: DirectX_MouseAxisBinding_GetRangedValue
struct InputMgr {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual float GetAxis(int a, int b);
};
InputMgr* g_input;
struct MouseAxisBinding {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    float scale;
    float vf01(int u1, int u2);
};
float MouseAxisBinding::vf01(int u1, int u2) {
    return g_input->GetAxis(f8, fc) * scale;
}
