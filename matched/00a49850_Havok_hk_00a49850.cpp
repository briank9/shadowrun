// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Counts down the value at +0x14 of the object; if the old value at +0x14 minus 1 is zero, calls virtual function 04 of the object with 1; used by hkInit.
// NAME: Havok_Value_Advance_00a49850
class hkReferencedObject {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04(int flag);
    int m_pad[4];
    int m_referenceCount;
    void removeReference();
};
// FUNCTION: 00a49850
void hkReferencedObject::removeReference() {
    if (--m_referenceCount == 0) {
        vf04(1);
    }
}
