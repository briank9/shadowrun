// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Unties a physics body from its game object and takes it off the lists of the physics world.
// NAME: Havok::Glue::DetachBody
struct hkPropertyValue { unsigned m_data[2]; };
struct hkpEntity {
    char pad_0[0x28];
    unsigned m_flags;
    hkPropertyValue removeProperty(unsigned key);      // 0xac18d0
};
struct HandleTable { int m_f0, m_f4, m_f8, m_fc; void UnregisterObject(void* obj); };   // 0xbbb720
struct GlueWorld {
    char pad_0[0x164];
    HandleTable m_table164;
    HandleTable m_table174;
};
struct GlueInfo {
    char pad_0[0x14];
    int m_f14;
    hkpEntity* m_entity;
    bool m_inTable174;
    bool m_inTable164;
    void cleanup(GlueWorld* w, hkpEntity* o);
};

// FUNCTION: 00618a80
void GlueInfo::cleanup(GlueWorld* w, hkpEntity* o)
{
    { int& q = m_f14; q = 0; }   // reference form keeps the store before the load
    if (m_entity)
        m_entity->removeProperty(0);
    o->m_flags &= ~0x100u;
    if (m_inTable164)
        w->m_table164.UnregisterObject(o);
    if (m_inTable174)
        w->m_table174.UnregisterObject(o);
}
