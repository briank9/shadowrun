// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
