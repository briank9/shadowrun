// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Carries out one of five orders (1 to 5) for a playing instance, sets its marks and tells the sound monitor, for example codes 3, 4 and 9.
// NAME: Wwise::PBI_ProcessCommand
namespace Wwise {

struct StateObj {
    virtual void v00();
    virtual void OnCmd5(int a3); // 0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void OnCmd1Post();   // 0x18
    virtual void v1c();
    virtual void v20();
    virtual void SetState(int s);// 0x24

    unsigned char m_pad04[0xa8];
    unsigned char m_flags_ac;    // 0xac

    void State_HandleCommand(int cmd, int a2, int a3);
};

// FUNCTION: 009bba60
void StateObj::State_HandleCommand(int cmd, int a2, int a3) {
    switch (cmd) {
    case 3:
        SetState(9);
        m_flags_ac |= 0x08;
        OnCmd1Post();
        break;
    case 4:
        if (a2 == 1) {
            m_flags_ac &= ~0x08;
            m_flags_ac |= 0x40;
            SetState(0x13);
        }
        break;
    case 1:
        SetState(3);
        break;
    case 2:
        SetState(4);
        break;
    case 5:
        OnCmd5(a3);
        break;
    }
}

} // namespace Wwise
