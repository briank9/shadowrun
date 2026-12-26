// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Turns the number of a controller input into a group: below 8, 8 to 11, 0xAA to 0xAF, others. Probably the kinds of inputs.
// NAME: DInput_InputToGroup

// FUNCTION: 00bcd650
int __stdcall Class_RangeToIndex(int param_1) {
    if (param_1 < 8) {
        return 0;
    }
    if (param_1 < 0xc) {
        return 1;
    }
    int t = (5u < (unsigned)param_1 - 0xaau) ? -1 : 0;
    return t + 3;
}
