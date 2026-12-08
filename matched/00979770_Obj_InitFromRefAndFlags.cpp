// STATUS: 11.5% original moves this to eax (mov eax,ecx first) and keeps ref in ecx, ours keeps this in ecx
int __stdcall Class_SetScaledField(float v);

struct ScaledObj {
    int f0;
    int f4;
    char pad_8[8];
    int f10;
    char pad_14[0x314];
    unsigned char b328;
    unsigned char b329;
    int InitFromRefAndFlags(int* ref, unsigned char a, unsigned char b);
};

// FUNCTION: 00979770
int ScaledObj::InitFromRefAndFlags(int* ref, unsigned char a, unsigned char b) {
    int v = 0;
    f4 = 0;
    f0 = 3;
    if (ref != 0) {
        v = ref[1];
    }
    f10 = v;
    b328 = a;
    b329 = b;
    return Class_SetScaledField(0.0f);
}
