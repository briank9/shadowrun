// STATUS: MATCH (direct bool assign)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the position in the file and, if wanted, whether the end is reached.
// NAME: Wwise::StdStream_GetPosition_009db1a0
struct Obj {
    char pad0[0x60];
    unsigned long long val;
    char pad1[0x28];
    unsigned int flags;
    unsigned long long GetVal(bool* outFlag);
};
// FUNCTION: 009db1a0
unsigned long long Obj::GetVal(bool* outFlag) {
    if (outFlag) {
        *outFlag = ((flags & 0x10) != 0) && ((flags & 0x8) == 0);
    }
    return val;
}
