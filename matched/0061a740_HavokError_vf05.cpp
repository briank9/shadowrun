// STATUS: MATCH
// NAME: HavokError::EnableAll
// DOES: [Physics] Switches all error messages on again; virtual function 5 of HavokError.
// Havok error-handler hash table clear: forwards to the table member at +8 (inlined-out clear, tail jmp).
struct HashTable {
    void Clear();
};
struct HavokError {
    char pad_0[8];
    HashTable table;
    void vf05();
};
// FUNCTION: 0061a740
void HavokError::vf05()
{
    this->table.Clear();
}
