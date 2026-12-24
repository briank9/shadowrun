// STATUS: MATCH
// FUNCTION: 009b6200
// FLAGS: /O2 /Gy
// COMPILER: 1310
// DOES: [Audio] Reports a value change of an object to the monitor, then starts the ramp to the new value on the object's ramp target.

struct GameObj {
    unsigned char pad[0xd0];
    unsigned long m_d0;
};

extern void __cdecl Event_QueueAndSignal(int code, unsigned long id, unsigned long objId, float val, int type, int p5);
extern void __cdecl Msg_PostEvent4(int code, unsigned long id, unsigned long objId);

struct ParamNode {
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
    virtual struct PlaybackObj* V71(GameObj* p1); // +0x11c

    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned char pad10[0x46];
    unsigned char m_56;

    void Playback_SetRangeValue(struct PlaybackObj* obj, float val, int mode, int curve, int duration);   // 0x9b9630
    void Event_PostCode69AndSetRange(GameObj* p1, int p2, float p3, int p4, int p5);
};

void ParamNode::Event_PostCode69AndSetRange(GameObj* p1, int p2, float p3, int p4, int p5) {
    Event_QueueAndSignal(0x69, m_c, p1 ? p1->m_d0 : (unsigned long)-1, p3, p2, p5);
    if ((p2 == 2 && p3 != 0.0f) || (p2 == 1 && p3 != (float)m_56)) {
        Msg_PostEvent4(0x69, m_c, p1 ? p1->m_d0 : (unsigned long)-1);
    }
    Playback_SetRangeValue(V71(p1), p3, p2, p4, p5);
}
