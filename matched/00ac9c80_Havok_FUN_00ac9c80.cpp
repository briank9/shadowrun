// STATUS: MATCH
// DOES: [Physics] Stores the value at +0x04 of the object minus the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00ac9c80
struct Counter2 {
    int pad_0;
    int f4;             // +4
    void Dec(int v);
};

// FUNCTION: 00ac9c80
void Counter2::Dec(int v)
{
    f4 -= v;
}
