// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the bass volume of a sound object for one game object by order of a sound event, with a fade when wanted, and reports it to the monitor (0x68).
// NAME: Wwise::Node_SetLFEForObject
// FUNCTION: 009b6140

struct RampTarget;

struct GameObj {
    unsigned char pad0[0xd0];
    unsigned int m_id;
};

struct Helper {
    unsigned short m_val;
    void SetFromValue(float v);
};

extern "C" void __cdecl AkLogParam1(int a, unsigned int b, unsigned int c, float d, int e, int f);
extern "C" void __cdecl AkLogParam2(int a, unsigned int b, unsigned int c);

struct SoundNode {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void pad7();
    virtual void pad8();
    virtual void pad9();
    virtual void pad10();
    virtual void pad11();
    virtual void pad12();
    virtual void pad13();
    virtual void pad14();
    virtual void pad15();
    virtual void pad16();
    virtual void pad17();
    virtual void pad18();
    virtual void pad19();
    virtual void pad20();
    virtual void pad21();
    virtual void pad22();
    virtual void pad23();
    virtual void pad24();
    virtual void pad25();
    virtual void pad26();
    virtual void pad27();
    virtual void pad28();
    virtual void pad29();
    virtual void pad30();
    virtual void pad31();
    virtual void pad32();
    virtual void pad33();
    virtual void pad34();
    virtual void pad35();
    virtual void pad36();
    virtual void pad37();
    virtual void pad38();
    virtual void pad39();
    virtual void pad40();
    virtual void pad41();
    virtual void pad42();
    virtual void pad43();
    virtual void pad44();
    virtual void pad45();
    virtual void pad46();
    virtual void pad47();
    virtual void pad48();
    virtual void pad49();
    virtual void pad50();
    virtual void pad51();
    virtual void pad52();
    virtual void pad53();
    virtual void pad54();
    virtual void pad55();
    virtual void pad56();
    virtual void pad57();
    virtual void pad58();
    virtual void pad59();
    virtual void pad60();
    virtual void pad61();
    virtual void pad62();
    virtual void pad63();
    virtual void pad64();
    virtual void pad65();
    virtual void pad66();
    virtual void pad67();
    virtual void pad68();
    virtual void pad69();
    virtual void pad70();
    virtual RampTarget* GetRampTarget(GameObj* pObj); // +0x11c

    unsigned char pad[0x08];
    unsigned int m_id;
    unsigned char pad1b[0x42];
    unsigned short m_52;

    void DoAction(GameObj* pObj, int action, float val, int curve, int duration);
    void SetValueWithModeRamp(RampTarget* pTarget, float val, int mode, int curve, int duration); // 009b9510
};

void SoundNode::DoAction(GameObj* pObj, int action, float val, int curve, int duration) {
    unsigned int objId = pObj ? pObj->m_id : (unsigned int)-1;
    AkLogParam1(0x68, m_id, objId, val, action, duration);

    Helper h;
    h.m_val = 0;
    h.SetFromValue(val);

    if ((action == 2 && val != 0.0f) || (action == 1 && h.m_val != m_52)) {
        unsigned int objId2 = pObj ? pObj->m_id : (unsigned int)-1;
        AkLogParam2(0x68, m_id, objId2);
    }

    // The virtual only takes pObj; the other pushes belong to SetValueWithModeRamp (009b9510).
    SetValueWithModeRamp(GetRampTarget(pObj), val, action, curve, duration);
}
