// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ce590

struct Wwise_009ce590 {
    int pad;
    int m_state;
    int SetState();
};
int Wwise_009ce590::SetState() {
    m_state = 1;
    return 1;
}
