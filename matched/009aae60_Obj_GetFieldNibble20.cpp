// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns bits 4 to 7 of the value at +0x20 of the object, read as a number with a sign; used by Wwise::Bus_GetEffectiveVolume and 3 more functions.
// FUNCTION: 0x009aae60

struct Wwise_009aae60 {
    int pad[8];
    int b0 : 4;
    int val : 4;
    int GetVal();
};
int Wwise_009aae60::GetVal() {
    return val;
}
