// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns bits 12 to 15 of the value at +0x20 of the object, read as a number with a sign; used by Obj_ApplyOffsetsFlags and 2 more functions.
// FUNCTION: 0x009aadb0

struct Wwise_009aadb0 {
    int pad[8];
    int b0 : 12;
    int val : 4;
    int GetVal();
};
int Wwise_009aadb0::GetVal() {
    return val;
}
