// STATUS: MATCH
// DOES: [AI] Takes an object out of the list at offset 0x274, if it is in it.
struct PoolTable { bool FindByHandle16(unsigned h); void ReleaseNodeByKey(unsigned h); };
struct PoolOwner {
    char pad_0[0x274];
    PoolTable table;
    void ReleaseIfRegistered(unsigned h);
};
// FUNCTION: 005c0890
void PoolOwner::ReleaseIfRegistered(unsigned h) {
    if (table.FindByHandle16(h)) table.ReleaseNodeByKey(h);
}
