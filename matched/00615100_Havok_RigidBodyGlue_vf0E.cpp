// FUNCTION: 0x00615100
// STATUS: PARTIAL (41.8%)
struct FilterMgr {
    void UpdateEntityFilter(void* p, int a, int b);
};
struct Entity {
    char pad[0x154];
    FilterMgr* m_154;
};
struct Obj {
    char pad10[0x20];
    char m_20;
};
struct RigidBodyGlue {
    char pad[0x18];
    Obj* m_18;
    char pad1c[3];
    char m_1f;
    void BaseVf0E(Entity* p1, int p2);
    void vf0E(Entity* p1, int p2);
};
void RigidBodyGlue::vf0E(Entity* p1, int p2) {
    BaseVf0E(p1, p2);
    if (p1 && m_18 && m_1f) {
        p1->m_154->UpdateEntityFilter((char*)m_18 + 0x10 + (int)m_18->m_20, 0, 1);
    }
}
