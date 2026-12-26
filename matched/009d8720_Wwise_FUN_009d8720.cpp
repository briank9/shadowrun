// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the step number of the ADPCM decoder on by a table value and keeps it between 0 and 88.
// NAME: Wwise::ImaAdpcm_NextStepIndex_009d8720
extern short g_table[];
// FUNCTION: 009d8720
int Wwise_FUN_009d8720(int idx, int val) {
    val += g_table[idx];
    if (val < 0) return 0;
    if (val >= 0x59) return 0x58;
    return val;
}
