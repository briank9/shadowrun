// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ce560

struct Wwise_009ce560 {
    int pad;
    int m_flag;
    int SetFlagOne();
};
int Wwise_009ce560::SetFlagOne() {
    m_flag = 1;
    return 1;
}
