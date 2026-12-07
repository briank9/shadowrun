// STATUS: MATCH
// FUNCTION: 007842e0
extern char* g_126deec;
struct srPlayer {
    char pad_0[0x208];
    unsigned char field_208;
    unsigned char field_209;
    char pad_20a[6];
    double time_210;
    unsigned char vf36();
};
unsigned char srPlayer::vf36() {
    if (field_209 == 0) {
        time_210 = *(double*)(g_126deec + 0x30) + 0.25;
        field_209 = 1;
    }
    return field_208;
}
