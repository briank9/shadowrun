// STATUS: 68.8% improved from 67.0%: float result via inline Calc() return; still a memory phi (fld/fstp) at the join. Per-branch SetHoldTimer calls (orig shape, cross-jumped) lose e2's ebx to constant 1 (use-count tie: one extra real use of e2 or one fewer store of 1 flips it; no fold-away form found)
struct Ai { void UpdateActionState(bool b); };          // 0x8c3490
struct H { Ai* Get(); int d; };                          // 0x7aba60
struct Data { char pad_0[0x3a4]; float f3a4; float f3a8; };
struct Sub1c { Data* Get(); };                           // 0x77d080
struct Obj {
    char pad_0[0x1c];
    Sub1c s1c;
    int GetOrdinal();                                    // 0x890cb0
    void SetHoldTimer(float t);                          // 0x887a40
};
struct H2 { Obj* Get(); int d; };                        // 0x71eb40
struct Tab { char pad_0[0xfc]; float ffc; char pad_100[0x3c]; float f13c; };

struct Player {
    char pad_0[0x35c];
    H* h35c;
    char pad_360[4];
    int idx;                                             // +0x364
    char pad_368[0x47c - 0x368];
    float speed;                                         // +0x47c
    char pad_480[0x7fc - 0x480];
    H* h7fc;
    char pad_800[0x830 - 0x800];
    unsigned char f830, f831, f832, sel;                 // +0x830..0x833
    char pad_834[4];
    H2 arr[8];                                           // +0x838
    bool Gate(int x);                                    // 0x9401d0
    bool IsStateNotThree(int x);                         // 0x7d8ca0
    bool GetFlag2C(int x);                               // 0x7d8d20
    bool CheckReady();                                   // 0x9403a0
    Tab* Lookup(int x);                                  // 0x7d5e70
    __forceinline float Calc(Obj* o, Data* d, float scale, bool& force) {
        if (o->GetOrdinal() != 0 && !force) {
            speed = (float)((double)scale * d->f3a4);
            force = false;
            return (float)((double)scale * d->f3a4);
        } else {
            speed = (float)((double)d->f3a8 * scale);
            force = true;
            return (float)((double)d->f3a8 * scale);
        }
    }
    void UpdateSpeedScale(bool force);
};

// FUNCTION: 009427d0
void Player::UpdateSpeedScale(bool force)
{
    if (Gate(0)) return;
    if (sel >= 4) return;
    float scale = 1.0f;
    bool a = IsStateNotThree(0x13);
    bool b = GetFlag2C(0x13);
    if (a && !CheckReady()) {
        Tab* t = Lookup(0x13);
        scale = b ? t->f13c : t->ffc;
    }
    Ai* e1 = h35c[idx].Get();
    Ai* e2 = h7fc[idx].Get();
    Obj* o = arr[sel].Get();
    if (o) {
        Data* d = o->s1c.Get();
        f830 = 1;
        f831 = 1;
        o->SetHoldTimer(Calc(o, d, scale, force));
        if (e2) e2->UpdateActionState(force);
        if (e1) e1->UpdateActionState(force);
    }
}
// DOES: [Player] Works out a scale from the player's state, sets the hold timer of the selected object with it, and updates the action state of the two linked objects.
