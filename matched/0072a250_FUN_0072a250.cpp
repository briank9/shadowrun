// STATUS: 22.4% not reproduced
extern float g_72a250_k1;
extern float g_72a250_k0;
struct Obj72a250 {
    char pad_0[0x74];
    float f74;            // +0x74
    float f78;            // +0x78
    float Fn72a250();
};

// FUNCTION: 0072a250
float Obj72a250::Fn72a250() {
    float a = f74;
    if ((double)a <= (double)g_72a250_k1) a = g_72a250_k0;
    return f78 / a;
}
