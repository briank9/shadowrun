// STATUS: MATCH (store order 448,44c,452 with ref-form on the last store)
// DOES: [Network] Creates an empty record of a file; its 64-bit number at offset 0x448 is unset.
struct FlagSub {
    void Flag_ClearByte(void);
};
struct RangeObj {
    char pad_0[0x448];
    int f448;
    int f44c;
    char pad_450[2];
    char f452;
    RangeObj* ResetRangeFields(void);
};
// FUNCTION: 0065fe70
RangeObj* RangeObj::ResetRangeFields(void) {
    ((FlagSub*)((char*)this + 0x410))->Flag_ClearByte();
    f448 = 0; f44c = (int)0x80000000; { char& q = f452; q = 0; }
    return this;
}
