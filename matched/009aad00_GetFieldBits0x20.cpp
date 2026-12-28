// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns bits 8 to 11 of the value at +0x20 of the object, read as a number with a sign; used by Obj_ApplyOffsetsFlags and 2 more functions.
// FUNCTION: 0x009aad00

struct Wwise_009aad00 {
    int pad[8];
    int b0 : 8;
    int val : 4;
    int GetVal();
};
int Wwise_009aad00::GetVal() {
    return val;
}
