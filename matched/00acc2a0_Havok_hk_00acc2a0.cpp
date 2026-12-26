// STATUS: MATCH
// DOES: [Physics] Tells all listeners of a body that it is being destroyed.
// NAME: hkEntityCallbackUtil_fireEntityDeleted
struct Listener {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void* obj);
};
struct Obj {
    char pad[0x1e0];
    Listener** m_data;
    unsigned short m_size;
};
// FUNCTION: 00acc2a0
void __cdecl hk_00acc2a0(Obj* obj) {
    for (int i = obj->m_size - 1; i >= 0; --i) {
        if (obj->m_data[i] != 0) {
            Listener* p = obj->m_data[i];
            p->v4(obj);
        }
    }
}
