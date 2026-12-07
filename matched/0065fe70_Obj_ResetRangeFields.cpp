// STATUS: 73.8% return this and the Flag_ClearByte call match; the store order differs (original: 448, 44c, 452 from one zero reg; compiler emits 452 before 44c)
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
    f448 = 0;
    f452 = 0;
    f44c = (int)0x80000000;
    return this;
}
