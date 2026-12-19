// STATUS: MATCH
// FLAGS: /O2 /Gy
struct IslandInner {
    unsigned char m_pad[0x12];
    unsigned char m_flags;
};
struct IslandEntity {
    unsigned char m_pad[0x28];
    IslandInner* m_inner;
};
struct hkSimulationIsland {
    void vf04(IslandEntity* entity, unsigned char flag);
};
// FUNCTION: 00ad1010
void hkSimulationIsland::vf04(IslandEntity* entity, unsigned char flag) {
    entity->m_inner->m_flags |= flag;
}
