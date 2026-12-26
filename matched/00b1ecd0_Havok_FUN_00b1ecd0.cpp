// STATUS: MATCH
// DOES: [Physics] Tells how many of two numbers are smaller than a third.
// NAME: CountBelow2_00b1ecd0
static int HelperEcd0(unsigned short s, unsigned short a, unsigned short c) {
    unsigned int d1 = (unsigned int)a - (unsigned int)c;
    unsigned int d2 = (unsigned int)s - (unsigned int)c;
    return (int)((d1 >> 31) + (d2 >> 31));
}
int CallerEcd0(unsigned short s, unsigned short a, unsigned short c);
// FUNCTION: 00b1ecd0
int Havok_FUN_00b1ecd0(unsigned short s, unsigned short a, unsigned short c) {
    return HelperEcd0(s, a, c);
}
int CallerEcd0(unsigned short s, unsigned short a, unsigned short c) {
    return HelperEcd0(s, a, c);
}
