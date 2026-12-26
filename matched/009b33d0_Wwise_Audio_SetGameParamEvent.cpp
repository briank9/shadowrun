// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the low-pass filter of a sound object by order of a sound event, with a fade when wanted, and reports it to the monitor (0x69).
// NAME: Wwise::Node_SetLowPassAction

extern "C" void Event_QueueAndSignal(int code, int id, int a, float val, int type, int p5);
extern "C" void Msg_PostEvent4(int code, int id, int a);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Base
{
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0C();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1C();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2C();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3C();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4C();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5C();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6C();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7C();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8C();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9C();
    virtual void VA0(); virtual void VA4(); virtual void VA8(); virtual void VAC();
    virtual void VB0(); virtual void VB4(); virtual void VB8(); virtual void VBC();
    virtual void VC0(); virtual void VC4(); virtual void VC8(); virtual void VCC();
    virtual void VD0(); virtual void VD4(); virtual void VD8(); virtual void VDC();
    virtual void VE0(); virtual void VE4(); virtual void VE8(); virtual void VEC();
    virtual void VF0(); virtual void VF4(); virtual void VF8(); virtual void VFC();
    virtual void V100(); virtual void V104(); virtual void V108(); virtual void V10C();
    virtual void V110(); virtual void V114(); virtual void V118();
    virtual int Vf11C(int a, float val, int type, int p4, int p5);
};

struct AudioObj : Base
{
    int m_04;
    int m_08;
    int m_id; // 0x0c
    char pad[0x46];
    unsigned char m_56; // 0x56

    void SetRangeValue(int v);

    // FUNCTION: 009b33d0
    void SetGameParamEvent(int p1, int type, float val, int p4, int p5)
    {
        Event_QueueAndSignal(0x69, m_id, -1, val, type, p5);
        if ((type == 2 && val != 0.0f) || (type == 1 && val != (float)m_56))
        {
            Msg_PostEvent4(0x69, m_id, -1);
        }
        SetRangeValue(Vf11C(0, val, type, J_(p4), p5));
    }
};

void (AudioObj::*pSet)(int, int, float, int, int) = &AudioObj::SetGameParamEvent;
