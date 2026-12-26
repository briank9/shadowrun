// STATUS: MATCH
// DOES: [Physics] Sets +0x00 of the object to 2, copies 6 bytes from +0x02 of the first argument to +0x02, stores the second argument at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00adcbf0
struct Src00adcbf0 { short a0; short a2; int a4; };
struct Dst00adcbf0 {
    short t0; short t2; int a4; int a8;
    Dst00adcbf0* Set(Src00adcbf0* s, int v);
};
// FUNCTION: 00adcbf0 ?Set@Dst00adcbf0@@QAEPAU1@PAUSrc00adcbf0@@H@Z
Dst00adcbf0* Dst00adcbf0::Set(Src00adcbf0* s, int v) {
    t0 = 2;
    t2 = s->a2;
    a4 = s->a4;
    a8 = v;
    return this;
}
