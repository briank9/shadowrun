// STATUS: MATCH
// DOES: [Physics] Stores the second argument at +0x04 of the list entry chosen by the value at +0x08 of the object plus the first argument (4 bytes each, list at +0x00).
// NAME: Havok_Obj_StoreValues_00b49490
struct Ar {
    int* m_data;        // +0
    int pad_4;
    int m_off;          // +8
    void Set(int i, int v);
};

// FUNCTION: 00b49490
void Ar::Set(int i, int v) { m_data[m_off + i + 1] = v; }
