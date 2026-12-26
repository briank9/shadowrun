// STATUS: MATCH
// DOES: [Physics] Stores the value at +0x04 of the object minus the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00ad18e0
struct SubCounter {
    int pad_00;
    int value;
    void Sub(int v);
};

// FUNCTION: 00ad18e0
void SubCounter::Sub(int v) {
    value -= v;
}
