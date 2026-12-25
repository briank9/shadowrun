// STATUS: MATCH
// DOES: [Network] Returns whether the user number at offset 0x160 equals that of the given address.
struct NetAddrMatch {
    char pad_0[0x160];
    int f160;
    int f164;
    int Matches(char* param_1);
};

// FUNCTION: 0068d7e0
int NetAddrMatch::Matches(char* param_1) {
    int* s = param_1 ? (int*)(param_1 + 0x48) : 0;
    if (f160 == s[0] && f164 == s[1]) return 1;
    return 0;
}
