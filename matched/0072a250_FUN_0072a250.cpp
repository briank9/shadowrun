// STATUS: MATCH (ternary float clamp)
extern float g_72a250_k1;
extern float g_72a250_k0;
struct Obj72a250 {
    char pad_0[0x74];
    float f74;
    float f78;
    float Fn72a250();
};
// FUNCTION: 0072a250
float Obj72a250::Fn72a250() {
    float a = (f74 > g_72a250_k1) ? f74 : g_72a250_k0;
    return f78 / a;
}
