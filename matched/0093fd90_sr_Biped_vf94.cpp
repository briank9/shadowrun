// STATUS: MATCH
// DOES: [Weapons] The trigger is pulled: fires the weapon in hand, reloads it when it is empty or warns that ammunition is gone.
// NAME: sr::Biped::PullTrigger
struct Actor;
struct Hnd { unsigned h; Actor* Get(); };
struct Hnd2 { unsigned h; int Get(); };
struct Buf { int Lookup(); };
struct Actor {
    void SetActive(bool b);
    bool UpdateAttackState();
    bool GetResolvedStateFlag();
    int QueryOrdinal();
    bool IsStateSevenOrEight();
    bool ShouldTriggerTimed();
    int CallIfResolved();
};
struct Biped;
struct Trig { void Fire(Biped* b); };
extern Trig* g_trig;

struct Biped {
    virtual void v0();
    bool TestBit(int b);
    bool IsBelow(int v);
    void Notify(int n);
    void SetBit(int a, int b);
    Buf* SelectBuffer();
    void vf94(int p);
    char pad[0x832 - 4];
    char f832;
    unsigned char f833;
    char pad834[4];
    Hnd hnds[4];
    char f848;
    char pad849[0x984 - 0x849];
    float ratio;
    char pad988[0xdb0 - 0x988];
    char fdb0;
    char paddb1[0xdcc - 0xdb1];
    unsigned fdcc;
    char paddd0[0xf90 - 0xdd0];
    Hnd2 hf90;
};
struct BipedV {
    virtual void v0();
};

// FUNCTION: 0093fd90
void Biped::vf94(int p)
{
    if (!TestBit(1)) return;
    if (f833 >= 4) return;
    Actor* a = hnds[f833].Get();
    if (IsBelow(p)) return;
    if (ratio > 0.05000000074505806) { Notify(4); return; }
    if (a != 0 && f832 == 0) {
        SetBit(1, 1);
        a->SetActive(true);
        if (fdb0) fdcc |= 4;
    }
    if (SelectBuffer()->Lookup() == 0 || a == 0) return;
    if (a->UpdateAttackState()) {
        typedef void (__thiscall *F)(Biped*, Actor*, int);
        ((F)(*(void***)this)[0x24c / 4])(this, a, 0);
        return;
    }
    if (a->GetResolvedStateFlag() && hf90.Get() != 0) {
        if (a->QueryOrdinal() != 0) f848 = 1;
        return;
    }
    if (a->IsStateSevenOrEight()) return;
    if (a->ShouldTriggerTimed() && a->CallIfResolved() != 0 && g_trig != 0)
        g_trig->Fire(this);
    if (a->ShouldTriggerTimed() || a->CallIfResolved() == 0) {
        typedef void (__thiscall *F)(Biped*, int);
        ((F)(*(void***)this)[0x260 / 4])(this, p);
    }
}
