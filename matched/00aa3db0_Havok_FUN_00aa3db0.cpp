// FLAGS: /O2 /Gy /EHsc
// STATUS: 35.0% bool result: cl builds setne/xor form; original branches (je) to xor eax and mov eax,1 - if/return forms tried, none reproduced it
struct Mask {
    char pad0[0x28];
    int a28;
    int a2c;
    bool Any();
};

// FUNCTION: 00aa3db0
bool Mask::Any() {
    if ((a28 & a2c) != -1) return true;
    return false;
}
