// STATUS: 51.9% original calls [ecx+0x24] directly and falls to a shared ret; ours loads the slot into edx and duplicates ret 8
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
