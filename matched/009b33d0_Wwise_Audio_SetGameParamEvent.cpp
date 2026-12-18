// COMPILER: 1310
// FLAGS: /O2 /Gy

void __cdecl Event_QueueAndSignal(int code, unsigned long id, unsigned long neg1, float val, int paramType, unsigned long p5);
void __cdecl Msg_PostEvent4(int code, unsigned long id, unsigned long neg1);

struct GameParamObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual unsigned long GetRange(unsigned long a, float val, int paramType, unsigned long p4, unsigned long p5);

    unsigned long pad4;
    unsigned long pad8;
    unsigned long m_id;
    char pad10[0x46];
    unsigned char m_56;

    void Playback_SetRangeValue(unsigned long r, unsigned long z, float val, int paramType, unsigned long p4);
    void SetGameParamEvent(unsigned long p1, int paramType, float val, unsigned long p4, unsigned long p5);
};

// FUNCTION: 009b33d0
void GameParamObj::SetGameParamEvent(unsigned long p1, int paramType, float val, unsigned long p4, unsigned long p5) {
    Event_QueueAndSignal(0x69, m_id, 0xffffffff, val, paramType, p5);
    if ((paramType == 2 && val != 0.0f) || (paramType == 1 && val != (float)m_56)) {
        Msg_PostEvent4(0x69, m_id, 0xffffffff);
    }
    unsigned long r = GetRange(0, val, paramType, p4, p5);
    Playback_SetRangeValue(r, 0, val, paramType, p4);
}
