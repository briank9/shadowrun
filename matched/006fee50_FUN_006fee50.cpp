// STATUS: MATCH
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
