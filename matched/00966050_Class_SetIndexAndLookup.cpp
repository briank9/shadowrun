// STATUS: MATCH
// DOES: [Animation] Chooses an entry of the list at offset 0x7f8 of the settings (0 changes nothing) and notes its number and its value.
// NAME: sr::Biped::SetMotionVariant_00966050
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
