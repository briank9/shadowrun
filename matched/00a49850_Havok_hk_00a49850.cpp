// STATUS: MATCH
// FLAGS: /O2 /Gy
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
