// STATUS: MATCH
// DOES: [Rendering] Calls virtual function 25 with zero and clears the 3-bit number in the flags, when the two bits 0x18 of the flags are 0 or 8.
// FUNCTION: 00544990
struct Obj {
    virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {} virtual void v4() {} virtual void v5() {} virtual void v6() {} virtual void v7() {} virtual void v8() {} virtual void v9() {} virtual void v10() {} virtual void v11() {} virtual void v12() {} virtual void v13() {} virtual void v14() {} virtual void v15() {} virtual void v16() {} virtual void v17() {} virtual void v18() {} virtual void v19() {} virtual void v20() {} virtual void v21() {} virtual void v22() {} virtual void v23() {} virtual void v24() {}
    virtual void v25(int x) {}
    char pad_0[0x80];
    int state84;
};

void Obj_ClearStateBits(Obj* o)
{
    __declspec(align(16)) int s = o->state84 & 0x18;
    if (s == 0 || s == 8) {
        o->v25(0);
        o->state84 &= 0xffffff1f;
    }
}
