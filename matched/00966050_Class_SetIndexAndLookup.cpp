// FUNCTION: 00966050
struct Table {
    unsigned char pad[0x7f8];
    int* arr;
};
struct Sub {
    Table* GetTable();
};
struct Obj {
    unsigned char pad0[0x1c];
    Sub sub;
    unsigned char pad1[0x477];
    int idx;
    int val;
    void SetIndexAndLookup(int i);
};
void Obj::SetIndexAndLookup(int i) {
    if (i) {
        idx = i;
        val = sub.GetTable()->arr[idx];
    }
}
