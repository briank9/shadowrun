// STATUS: MATCH
// Wwise_FUN_009b2e50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the bass volume of a sound object and tells what plays below it about the difference.
// NAME: Wwise::Node_SetLFE

extern const float g_scale;

struct Wrap {
    short val;
    void Set(float v);
};

struct Obj {
    unsigned char pad[0x52];
    Wrap w;

    bool Check(int flag);
    void Notify(float diff, int a, int b);
    void SetVal(float v);
};

// FUNCTION: 009b2e50
void Obj::SetVal(float v) {
    if (Check(0x4000)) {
        Notify(v - (float)w.val * g_scale, 0, 0);
    }
    w.Set(v);
}
