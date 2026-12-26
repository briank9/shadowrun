// STATUS: MATCH
// DOES: [Physics] Stores the second argument at +0x04 of the list entry chosen by the first argument (16 bytes each, list at +0x18 of the object).
// NAME: Havok_Obj_StoreValues_00a62ba0
struct Arr16 {
    char pad_0[0x18];
    char* data;
    void __thiscall Set(int i, int v);
};

// FUNCTION: 00a62ba0
void Arr16::Set(int i, int v) { *(int*)(data + i * 16 + 4) = v; }
