// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets +0x04 of the object to 1 and returns 1; used by Wwise::LEngine_CreateEnvironmentBus and 1 more function.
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
