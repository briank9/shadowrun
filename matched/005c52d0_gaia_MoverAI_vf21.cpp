// STATUS: MATCH
// DOES: [AI] Hears that it was just shot at and notes who did it, or where the shot came from.
// NAME: gaia::MoverAI::OnJustBeenShot
struct Body { void UpdateStep(); };
struct Table { void* GetValue(); };
struct Ent { char pad[0x84]; Table t; };
struct HandleC { Ent* Resolve(); };
struct HandleV { bool ResolveValid(); };
struct Msg;
struct Listener {
    virtual void s0(); virtual void s1();
    virtual void Notify(float t, Body* b, int k);
};
struct S {
    char pad0[0xc];
    char p0c;          // +0x0c
    char pad0d[3];
    float t;           // +0x10
    int k;             // +0x14
    HandleC h;         // +0x18
};
struct M { char pad[0x10]; S s; };
#define V(n) virtual void v##n();
struct MoverAI {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58)
    virtual bool Busy();
    char pad4[0x158 - 4];
    bool f158;
    char pad159[0x180 - 0x159];
    Listener* f180;
    char pad184[0x1d8 - 0x184];
    HandleV* h1d8;
    Body* FindByTypeKey(void* key, int n);
    Body* TryAdd(S* s, void* p, float r, int a, int b, float c);
    void vf21(M* m);
};
// FUNCTION: 005c52d0
void MoverAI::vf21(M* m) {
    if (h1d8->ResolveValid()) {
        if (!Busy()) {
            S* s = &m->s;
            Ent* e = s->h.Resolve();
            if (e != 0) {
                void* key = e->t.GetValue();
                if (key != 0) {
                    Body* b = FindByTypeKey(key, 1);
                    if (b != 0) {
                        b->UpdateStep();
                        f180->Notify(s->t, b, s->k);
                        f158 = true;
                        return;
                    }
                    b = TryAdd(s, &s->p0c, (float)(s->t * 50.0), 4, 0, 0.0f);
                    if (b != 0) {
                        f180->Notify(s->t, b, s->k);
                        f158 = true;
                        return;
                    }
                    f158 = true;
                } else {
                    f180->Notify(s->t, 0, s->k);
                }
            } else {
                f180->Notify(s->t, 0, s->k);
            }
        }
    }
}
