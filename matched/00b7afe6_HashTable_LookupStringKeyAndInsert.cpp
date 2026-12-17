// STATUS: MATCH (int return (0/1), not bool)
// FLAGS: /O1 /Gy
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
