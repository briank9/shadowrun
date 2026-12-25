// STATUS: MATCH
// DOES: [AI] Adds an object to the list at offset 0x274, unless it is in it already.
struct PoolTable { bool FindByHandle16(unsigned h); void InsertAfterNodeB(unsigned h); };
struct PoolOwner {
    char pad_0[0x274];
    PoolTable table;
    void EnsureRegistered(unsigned h);
};
// FUNCTION: 005c3dc0
void PoolOwner::EnsureRegistered(unsigned h) {
    if (!table.FindByHandle16(h)) table.InsertAfterNodeB(h);
}
