// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
extern const float g_72a120_k1;
struct Obj72a120 {
    char pad[0x74];
    float f74;
    float Get();
};

// FUNCTION: 0072a120
float Obj72a120::Get() {
    return (f74 > g_72a120_k1) ? f74 : 1.0f;
}
