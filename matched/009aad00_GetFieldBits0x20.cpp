// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
