// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
