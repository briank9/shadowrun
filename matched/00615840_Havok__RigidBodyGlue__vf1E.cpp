// FUNCTION: 0x00615840
// STATUS: MATCH (100.0%)
// DOES: [Physics] Tells whether a rigid body rests on something below it.
// NAME: Havok::RigidBodyGlue::IsOnGround
struct Entry {
    char pad0[0x1c];
    float f1c;
    char pad20[0x11];
    unsigned char b31;
    char pad32[2];
};
struct RigidBodyGlue {
    char pad[0x28];
    unsigned int m_mask;
    Entry* m_entries;
    bool vf1E();
};
bool RigidBodyGlue::vf1E() {
    unsigned int m = m_mask;
    int i = 0;
    while (m != 0) {
        if ((m & 1) != 0) {
            Entry& e = m_entries[i];
            if (e.f1c > 0.7f && e.b31 == 0) {
                return true;
            }
        }
        ++i;
        m >>= 1;
    }
    return false;
}
