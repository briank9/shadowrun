// STATUS: 80.5% mov eax,1 is scheduled after the first float store in ours
extern char k_vt_f4e78c;
extern const float k_f2cb50;
extern const float k_f1af88;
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
    f2c = k_f2cb50;
    f44 = k_f1af88;
    f24 = one;
    f34 = one;
    f40 = (unsigned char)one;
    *(void**)this = &k_vt_f4e78c;
    f48 = 0.0f;
    f4c = 0.0f;
    f50 = 0;
    return this;
}
