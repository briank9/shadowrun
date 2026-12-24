// STATUS: MATCH
// DOES: [Animation] Sets the second of two extra body turns back to none.
// NAME: sr::Biped::ResetSecondBodyTurn
extern unsigned int g_flag_00959cc0;
extern float g_a_00959cc0;
extern float g_b_00959cc0;
extern float g_c_00959cc0;
extern float g_d_00959cc0;
extern float g_k_00959cc0;
struct Snd_00959cc0 {
    char pad_0[0x680];
    float x680;
    float x684;
    float x688;
    float x68c;
    char pad_690[0x64];
    float x6f4;
    char pad_6f8[4];
    float x6fc;
    char pad_700[4];
    float x704;
    void Init();
};
// FUNCTION: 00959cc0
void Snd_00959cc0::Init() {
    unsigned int f = 1;
    if (!(g_flag_00959cc0 & f)) {
        g_flag_00959cc0 |= f;
        g_a_00959cc0 = 0.0f;
        g_b_00959cc0 = 0.0f;
        g_c_00959cc0 = 0.0f;
        g_d_00959cc0 = g_k_00959cc0;
    }
    x680 = g_a_00959cc0;
    x684 = g_b_00959cc0;
    x688 = g_c_00959cc0;
    x68c = g_d_00959cc0;
    x704 = 0.0f;
    x6f4 = 0.0f;
    x6fc = 0.0f;
}
