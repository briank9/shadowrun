// STATUS: MATCH
// DOES: [Magic] Makes a character and what it carries transparent while it is smoke.
// NAME: sr::Biped::UpdateSmokeTransparency
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

#define V1(n) virtual void f##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Obj {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8)
    V1(90) V1(91) V1(92)
    virtual void SetColor(Vec4* c);   // +0x174
    int pad[(0x984 - 4) / 4];
    float fade;                       // +0x984
    bool IsBelowThreshold(int v);     // 0x8dc7e0
    const Vec4* GetSharedVec4();      // 0x7aff60
    const float* GetPos();            // 0x940d30
    void NotifySlots(Vec4* v);        // 0x7afee0
    void CallPairInit(int v);
};

// FUNCTION: 007d13a0
void Obj::CallPairInit(int v) {
    if (IsBelowThreshold(v))
        fade = 0.0f;
    Vec4 c = *GetSharedVec4();
    float a = (1.0f - fade) + fade * 0.2f;
    c.w = a;
    SetColor(&c);
    const float* p = GetPos();
    c.x = p[0];
    c.y = p[1];
    c.z = p[2];
    c.w = a;
    NotifySlots(&c);
}
