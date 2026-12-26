// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Files] Tells a file object that its memory is no longer used.
// NAME: XuiStream_ReleaseMemory
struct IVirt {
    virtual void s0() {} virtual void s1() {} virtual void s2() {}
    virtual void s3() {} virtual void s4() {} virtual void s5() {}
    virtual void s6() {} virtual void s7() {} virtual void s8() {}
    virtual int __stdcall s9() { return 0; }
};
// FUNCTION: 00b868c7
int __stdcall Wrap_VCall24IfValid(IVirt* p, int unused) {
    if (p == 0) return 0x80070057;
    return p->s9();
}
