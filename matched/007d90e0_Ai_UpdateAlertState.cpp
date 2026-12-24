// STATUS: MATCH
// DOES: [Player] Opens or closes the glider of the character and counts how often it was used in this jump.
// NAME: sr::Biped::SetGliding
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
struct AlertEntry {
    char pad_0[0xe0];
    float threshold;                     // +0xe0
    int maxCount;                        // +0xe4
};

struct AiAgent {
    char pad_0[0x8b0];
    AlertMap alerts;                     // +0x8b0
    char pad_8b1[0x8c5 - 0x8b1];
    bool alerted;                        // +0x8c5
    char pad_8c6[2];
    float f8c8;                          // +0x8c8
    int alertCount;                      // +0x8cc
    char pad_8d0[0x984 - 0x8d0];
    float f984;                          // +0x984
    char pad_988[0xc70 - 0x988];
    float fc70;                          // +0xc70

    AlertHandler* GetHandler(int id);    // 0x7d5e30
    void SetBitAndValue(int id, bool on);// 0x7ab6b0
    void UpdateStateSlot();              // 0x9429c0
    AlertEntry* Lookup(int id);          // 0x7d5e70
    void UpdateAlertState(bool on);
};

// FUNCTION: 007d90e0
void AiAgent::UpdateAlertState(bool on)
{
    if (on && f984 > 0.05000000074505806)
        return;
    alerted = false;
    int key = 0xb;
    Range r = alerts.EqualRange(key);
    if (r.first == r.second)
        return;
    if (f984 > 0.05000000074505806)
        return;
    if (on && f8c8 > 0.0f)
        return;
    GetHandler(0xb)->SetAlert(on, 0);
    SetBitAndValue(0xb, on);
    if (!on)
        return;
    UpdateStateSlot();
    AlertEntry* e = Lookup(0xb);
    if (!(fc70 <= e->threshold)) {
        if (alertCount >= e->maxCount)
            return;
        if (!(fc70 < 0.0f))
            return;
        alertCount++;
    }
    alerted = true;
}
