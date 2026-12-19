// STATUS: 95.2% 63B exact; eax/edx swap on tail virtual call
// FUNCTION: 00ad2530
// FLAGS: /O2 /Gy
struct hkReferencedObject {
    virtual void* dtor(unsigned int flags) = 0;
    unsigned short m_size;
    short m_ref;
    void removeReference() {
        if (m_size != 0) {
            m_ref--;
            if (m_ref == 0) {
                dtor(1);
            }
        }
    }
};
struct World {
    void hk_00aa4df0(void* p);
};
struct Listener {
    void* vtbl;
    int pad;
    World* m_world;
    void vf01(void* unused);
};
void Listener::vf01(void* unused) {
    m_world->hk_00aa4df0(((hkReferencedObject*)((char*)this - 8)) ? this : 0);
    ((hkReferencedObject*)((char*)this - 8))->removeReference();
}
