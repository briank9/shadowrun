// STATUS: 52.9% original keeps the this pointer in esi and returns 0/1 via xor/inc; ours differs in the register and branch layout
// FLAGS: /O1 /Gy
// FUNCTION: 00b7afe6
struct HashTable {
    int __thiscall ContainsStringKey(int key);
    void __thiscall InsertNode27(int idx);
    bool __thiscall LookupStringKeyAndInsert(int key);
};
bool HashTable::LookupStringKeyAndInsert(int key)
{
    int r = ContainsStringKey(key);
    if (r == 0) return false;
    InsertNode27(r);
    return true;
}
