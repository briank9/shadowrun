// STATUS: MATCH
// DOES: [Animation] Sets the first of two extra body turns back to none.
// NAME: sr::Biped::ResetFirstBodyTurn
extern unsigned int g_flag_00959c20;
extern float g_a_00959c20;
extern float g_b_00959c20;
extern float g_c_00959c20;
extern float g_d_00959c20;
extern float g_k_00959c20;
struct Snd_00959c20 {
    char pad_0[0x670];
    float x670;
    float x674;
    float x678;
    float x67c;
    char pad_680[0x70];
    float x6f0;
    char pad_6f4[4];
    float x6f8;
    char pad_6fc[4];
    float x700;
    void Init();
};
// FUNCTION: 00959c20
void Snd_00959c20::Init() {
    unsigned int f = 1;
    if (!(g_flag_00959c20 & f)) {
        g_flag_00959c20 |= f;
        g_a_00959c20 = 0.0f;
        g_b_00959c20 = 0.0f;
        g_c_00959c20 = 0.0f;
        g_d_00959c20 = g_k_00959c20;
    }
    x670 = g_a_00959c20;
    x674 = g_b_00959c20;
    x678 = g_c_00959c20;
    x67c = g_d_00959c20;
    x700 = 0.0f;
    x6f0 = 0.0f;
    x6f8 = 0.0f;
}
