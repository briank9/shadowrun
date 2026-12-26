// STATUS: MATCH
// DOES: [Physics] Tells all listeners of a phantom that it is being destroyed.
// NAME: hkPhantom_firePhantomDeleted
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void* self);
};
struct hk_00ac3e00_Obj {
    char pad[0x64];
    Listener** m_data;
    int m_size;
    void run();
};
// FUNCTION: 00ac3e00
void hk_00ac3e00_Obj::run() {
    for (int i = m_size - 1; i >= 0; --i) {
        if (m_data[i] != 0) {
            Listener* p = m_data[i];
            p->v4(this);
        }
    }
}
