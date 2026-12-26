// STATUS: MATCH (if (m_world) m_world->sub_00aa7cf0(this))
// DOES: [Physics] Takes an action for two bodies out of the world when one of them is removed.
// NAME: hkBinaryAction_EntityRemoved
// FUNCTION: 00c213e0
struct hkWorld_00c213e0 {
    void sub_00aa7cf0(void* action);
};
struct hkBinaryAction {
    virtual void vf05(void* unused);
    unsigned char m_pad[0x04];
    hkWorld_00c213e0* m_world;
};
void hkBinaryAction::vf05(void* unused) {
    if (m_world) {
        m_world->sub_00aa7cf0(this);
    }
}
