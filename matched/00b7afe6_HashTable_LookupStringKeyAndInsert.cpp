// STATUS: MATCH (int return (0/1), not bool)
// FLAGS: /O1 /Gy
// DOES: [UI] Removes the entry of a text key from a table with 27 slots; tells whether there was one.
// NAME: XuiHashTable_RemoveKey
// FUNCTION: 00b7afe6
struct HashTable {
    int __thiscall ContainsStringKey(int key);
    void __thiscall InsertNode27(int idx);
    int __thiscall LookupStringKeyAndInsert(int key);
};
int HashTable::LookupStringKeyAndInsert(int key)
{
    int r = ContainsStringKey(key);
    if (r == 0) return 0;
    InsertNode27(r);
    return 1;
}
