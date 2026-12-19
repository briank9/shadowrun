// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkWorld {
    void removeAction(void* action);
};
struct hkUnaryAction {
    void* vftable;
    int m_pad;
    hkWorld* m_world;
    void vf05(void* unused);
};
// FUNCTION: 00c215a0
void hkUnaryAction::vf05(void* unused) {
    if (m_world != 0) {
        m_world->removeAction(this);
    }
}
