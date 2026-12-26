// STATUS: MATCH
// DOES: [Physics] Constructor of the listener for pairs of near bodies; keeps the world.
// NAME: hkEntityEntityBroadPhaseListener_ctor
struct hkReferencedObject_f {
    unsigned short memSize;
    unsigned short refCount;
    virtual ~hkReferencedObject_f();
    hkReferencedObject_f() : refCount(1) {}
};
struct hkEntityEntityBroadPhaseListener : hkReferencedObject_f {
    int m_arg;
    hkEntityEntityBroadPhaseListener(int a);
};

// FUNCTION: 00ad2a60 ??0hkEntityEntityBroadPhaseListener@@QAE@H@Z
hkEntityEntityBroadPhaseListener::hkEntityEntityBroadPhaseListener(int a)
{
    m_arg = a;
}
