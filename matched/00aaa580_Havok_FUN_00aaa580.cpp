// STATUS: MATCH
// DOES: [Physics] Stores the value at +0x04 of the object minus the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00aaa580
struct Arr { int a; int size;
    void Sub(int n); };
// FUNCTION: 00aaa580
void Arr::Sub(int n) { size -= n; }
