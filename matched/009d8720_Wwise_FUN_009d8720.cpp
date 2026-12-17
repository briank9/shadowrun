// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern short g_table[];
// FUNCTION: 009d8720
int Wwise_FUN_009d8720(int idx, int val) {
    val += g_table[idx];
    if (val < 0) return 0;
    if (val >= 0x59) return 0x58;
    return val;
}
