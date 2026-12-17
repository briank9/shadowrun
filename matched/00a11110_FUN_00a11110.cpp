// STATUS: 11.6% Wwise ctor: original keeps this in eax (mov eax,ecx) and zero in ecx; cl uses xor eax and misses the shared zero register
// FUNCTION: 00a11110
extern char vt_a11110_sym;
struct C {
    void* vptr;
    int a4;
    char pad_8[4];
    float f0c;
    unsigned short s10;
    unsigned short s12;
    float f14;
    int i18;
    int i1c;
    void Init();
};
void C::Init()
{
    vptr = &vt_a11110_sym;
    a4 = 0;
    s10 = 1;
    s12 = 0;
    f0c = 0.0f;
    f14 = 0.0f;
    i1c = 0;
    i18 = 0;
}
