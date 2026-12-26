// FUNCTION: 0x00c215c0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Gives an action for one body another body and tells the world.
// NAME: hkUnaryAction_SetEntity
struct RefObj {
    void AddRef();
    void RemoveRef();
};
struct World {
    void RemoveListener(void* owner, RefObj* obj);
    void AddListener(void* owner, RefObj* obj);
};
struct Holder {
    char pad0[8];
    World* m_world;
    char padc[0xc];
    RefObj* m_ref;
    void ReplaceRef(RefObj* obj);
};
void Holder::ReplaceRef(RefObj* obj) {
    if (m_ref) {
        if (m_world) {
            m_world->RemoveListener(this, m_ref);
        }
        m_ref->RemoveRef();
        m_ref = 0;
    }
    m_ref = obj;
    obj->AddRef();
    if (m_world) {
        m_world->AddListener(this, m_ref);
    }
}
