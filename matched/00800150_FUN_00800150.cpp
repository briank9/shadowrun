// STATUS: MATCH
// NAME: sr::State_Minion::State_Minion
// DOES: [Core] Creates an object of the class sr::State_Minion: runs the constructor of gaia::State and sets the start values of its 8 fields.
extern char k_vt_f4e78c;
struct Base_00800150 { void BaseInit(int a); };
struct Obj_00800150 {
    Obj_00800150* Init(int a);
    char pad_0[0x24];
    int f24; char pad_28[4]; float f2c; char pad_30[4]; int f34; char pad_38[8];
    unsigned char f40; char pad_41[3]; float f44; float f48; float f4c; unsigned char f50;
};
// FUNCTION: 00800150
Obj_00800150* Obj_00800150::Init(int a) {
    ((Base_00800150*)this)->BaseInit(a);
    int one = 1;
    f24 = one;
    f2c = 1e+03f;
    f44 = 0.5f;
    f34 = one;
    f40 = (unsigned char)one;
    *(void**)this = &k_vt_f4e78c;
    f48 = 0.0f;
    f4c = 0.0f;
    f50 = 0;
    return this;
}
