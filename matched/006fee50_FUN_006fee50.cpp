// STATUS: MATCH
// DOES: [Core] Returns the object behind the chosen reference of the list at offset 0xe4, or null when the number is too large (count at offset 0xe8).
// FUNCTION: 006fee50
struct Slot5322 {
    int v;
    int Value();
};
struct Coll5322 {
    char pad_0[0xe4];
    Slot5322* slots;
    int count;
    int Get(int i);
};

int Coll5322::Get(int i) {
    if (i < count) return slots[i].Value();
    return 0;
}
