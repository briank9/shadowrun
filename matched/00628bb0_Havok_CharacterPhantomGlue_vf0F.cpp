// FUNCTION: 0x00628bb0
// NAME: Havok::CharacterPhantomGlue::vf0F
// STATUS: 41.2%
// FLAGS: /O1 /Gy /MD
struct PhysMgr {
    void updatePhantomFilter(char* addr, int flag);
};
struct Children {
    void refresh(void* p2);
};
struct Param {
    char pad[0x154];
    PhysMgr* m154;
};
struct Phantom {
    char pad[0x10];
    char base[0x10];
    signed char offset;
};
struct CharacterPhantomGlue {
    char pad[0x18];
    Phantom* m_phantom;
    char pad2[3];
    char m_flag;
    char pad3[0x6c];
    Children* m_children;
    void base_vf0F(Param* p2, int p3);
    void vf0F(Param* p2, int p3);
};
void CharacterPhantomGlue::vf0F(Param* p2, int p3) {
    base_vf0F(p2, p3);
    if (p2 && m_phantom && m_flag) {
        char* addr = m_phantom->base + m_phantom->offset;
        p2->m154->updatePhantomFilter(addr, 1);
        if (m_children) {
            m_children->refresh(p2);
        }
    }
}
