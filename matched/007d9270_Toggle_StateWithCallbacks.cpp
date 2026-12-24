// STATUS: MATCH
// DOES: [Player] Starts or ends holding on to a wall with the gecko tech; closes the glider first.
// NAME: sr::Biped::SetWallClimbing
struct Range {
    int pad;
    int first;
    int second;
    Range() {}
};
struct AlertMap {
    Range EqualRange(const int& key);    // 0x7d6b90
};
struct AlertHandler {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void SetAlert(bool on, int x);   // 0xb0
};
struct Xform24 {
    float v[6];
    Xform24& operator=(const Xform24& o);    // 0xbc4a40
};
extern Xform24 g_identXform;
bool __stdcall Obj_IsValueBelowThreshold(void* p);   // 0x8dc7e0

struct AiAgent {
    char pad_0[0x8b0];
    AlertMap alerts;                     // +0x8b0
    char pad_8b1[0x8c5 - 0x8b1];
    bool alerted;                        // +0x8c5
    char pad_8c6[0x8d0 - 0x8c6];
    bool state;                          // +0x8d0
    char pad_8d1[3];
    float f8d4;                          // +0x8d4
    float f8d8;                          // +0x8d8
    char pad_8dc[0x984 - 0x8dc];
    float f984;                          // +0x984
    char pad_988[0xc6c - 0x988];
    Xform24 xf;                          // +0xc6c
    char pad_c84[0xcf0 - 0xc84];
    bool cf0;                            // +0xcf0

    AlertHandler* GetHandler(int id);    // 0x7d5e30
    void SetBitAndValue(int id, bool on);// 0x7ab6b0
    bool SubReady();                     // 0x9403a0
    void Toggle(void* obj, bool on);
};

// FUNCTION: 007d9270
void AiAgent::Toggle(void* obj, bool on)
{
    if (Obj_IsValueBelowThreshold(obj) && on)
        on = false;
    if ((!cf0 && SubReady()) || (on && f8d4 > 0.0f))
        on = false;
    if (state == on)
        return;
    if (on) {
        alerted = false;
        int key = 0xb;
        Range r = alerts.EqualRange(key);
        if (r.first != r.second && !(f984 > 0.05000000074505806)) {
            GetHandler(0xb)->SetAlert(false, 0);
            SetBitAndValue(0xb, false);
        }
        xf = g_identXform;
        f8d8 = 0.0f;
    }
    if (!cf0) {
        int key = 10;
        Range r = alerts.EqualRange(key);
        if (r.first != r.second)
            GetHandler(10)->SetAlert(on, 0);
    }
    state = on;
}
