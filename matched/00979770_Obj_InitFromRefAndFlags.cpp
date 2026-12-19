// STATUS: 18.5%
// FLAGS: /O2 /Gy
int __stdcall Class_SetScaledField(float v);
struct Ref { int pad; int val; };
struct ScaledObj {
    int f0, f4;
    char pad_8[8];
    int f10;
    char pad_14[0x314];
    unsigned char b328, b329;
    int InitFromRefAndFlags(Ref* ref, unsigned char a, unsigned char b);
};
// FUNCTION: 00979770
int ScaledObj::InitFromRefAndFlags(Ref* ref, unsigned char a, unsigned char b) {
    f4 = 0;
    f0 = 3;
    f10 = ref ? ref->val : 0;
    b328 = a;
    b329 = b;
    return Class_SetScaledField(0.0f);
}
