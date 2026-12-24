// STATUS: MATCH
// DOES: [Map] Enters the sector at a given place of the map.
// NAME: Adept::SectorMap::EnterPlace
struct Vec3 { float x, y, z; };
struct Event {
    float q[4];       // +0x00
    float p[7];       // +0x10
    int pad_2c;
};
struct Handler {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38();
    virtual void Handle(Event* ev);
    char pad_4[0x13c];
    short f140;
};
namespace Adept {
struct SectorMap {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void vf27(Event* ev);
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void SetState(int s);
    char pad_4[0x108];
    int state_10c;
    char pad_110[0x10];
    int counter_120;
    char pad_124[0xc];
    Event last_130;
    short f160;
    Vec3 pos_164;
    Handler* Class_OnEventIfUnhandled(Event* ev);
};
}
// FUNCTION: 004cf3c0
void Adept::SectorMap::vf27(Event* ev) {
    if (state_10c != 0x30)
        SetState(0x30);
    Handler* h = Class_OnEventIfUnhandled(ev);
    h->Handle(ev);
    counter_120 = counter_120 + 1;
    for (int i = 0; i < 7; i++) last_130.p[i] = ev->p[i];
    for (int j = 0; j < 4; j++) last_130.q[j] = ev->q[j];
    f160 = h->f140;
    pos_164.x = ev->q[0];
    pos_164.y = ev->q[1];
    pos_164.z = ev->q[2];
}
