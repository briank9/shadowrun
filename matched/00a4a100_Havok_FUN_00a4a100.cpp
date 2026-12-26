// STATUS: MATCH
// DOES: [Core] Counts down the value at +0x0c of the object; if the old value at +0x0c minus 1 is zero, calls virtual function 00 of the object with 1.
// NAME: Havok_Value_Advance_00a4a100
struct RefObj {
    virtual void vf00(int a);
    char pad_4[8];
    int rc;
    void Release();
};
// FUNCTION: 00a4a100
void RefObj::Release() { if (--rc == 0) vf00(1); }
