// STATUS: 18.2% float const store order: orig loads 0.2, stores byte, then 1.0 reused; ours loads per store
struct Params {
    int pad_0[24];
    char b60;
    char pad_61[3];
    int f64;
    float f68;
    float f6c;
    float f70;
    float f74;
    float f78;
    void Params_SetDefaultFloats();
};

// FUNCTION: 00bd3ad0
void Params::Params_SetDefaultFloats()
{
    float a = 0.2f;
    b60 = 1;
    f68 = a;
    float c = 1.0f;
    f64 = 0;
    f6c = c;
    f70 = c;
    f74 = c;
    f78 = c;
}
