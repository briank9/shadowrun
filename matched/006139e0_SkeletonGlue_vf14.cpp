// STATUS: MATCH - wrong parameter count (ret N of the original), (world, data)
// DOES: [Physics] Takes the bodies of a skeleton out of the physics world.
// NAME: Havok::SkeletonGlue::RemoveFromWorld
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } };
struct hkPropertyValue { unsigned m_data[2]; };
struct hkpEntity { hkPropertyValue removeProperty(unsigned key); };     // 0xac18d0
struct hkpWorld { hkBool removeEntity(hkpEntity* e); };                 // 0xaa48d0
struct GlueWorld { char pad_0[0x154]; hkpWorld* m_world; };
struct SkeletonGlue {
    char pad_4[0x1c];
    bool m_inWorld;
    int m_numBodies;
    int pad_28;
    hkpEntity** m_bodies;
    void cleanup(GlueWorld* w, void* o);                                 // 0x618a80
    virtual void vf14(GlueWorld* w, void* o);
};
// FUNCTION: 006139e0
void SkeletonGlue::vf14(GlueWorld* w, void* o)
{
    for (int i = 0; i < m_numBodies; ++i) {
        hkpEntity* e = m_bodies[i];
        if (m_inWorld)
            w->m_world->removeEntity(e);
        e->removeProperty(0);
    }
    cleanup(w, o);
}
