// STATUS: MATCH
// FLAGS: /O2 /Gy
// FUNCTION: 0x00628b60
// DOES: [Physics] Changes the group part of the collision filter of a character and passes it on to its ragdoll.
// NAME: Havok::CharacterPhantomGlue::SetFilterGroup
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
struct Cd { int q[4]; signed char o; char* Owner() { return (char*)this + o; } char* Owner2() { return o + (char*)this; } };
struct Phantom {
    char pad[0x10];
    Cd c;
    Cd* C() { return &c; }
};
struct CharacterPhantomGlue {
    char pad[0x18];
    Phantom* m_phantom;
    char pad2[3];
    char m_flag;
    char pad3[0x6c];
    Children* m_children;
    void base_vf0E(Param* p2, int p3);
    void vf0E(Param* p2, int p3);
};
void CharacterPhantomGlue::vf0E(Param* p2, int p3) {
    base_vf0E(p2, p3);
    if (p2) { Phantom* p = m_phantom; if (p && m_flag) { p2->m154->updatePhantomFilter(p->c.Owner(), 1); if (m_children) m_children->refresh(p2); } }
}
