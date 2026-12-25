// STATUS: MATCH
// DOES: [Rendering] Returns whether the byte at offset 0x29 is set, the graphics setting at 0x110128c is off and the one at 0x1101278 is on.
// FUNCTION: 005763a0
extern int g_flag_a_0x110128c;
extern int g_flag_b_0x1101278;
struct Cond {
    char pad_0[0x29];
    unsigned char flag_29;
    int Check();
};
int Cond::Check() {
    if (flag_29 != 0 && g_flag_a_0x110128c == 0 && g_flag_b_0x1101278 != 0) {
        return 1;
    }
    return 0;
}
