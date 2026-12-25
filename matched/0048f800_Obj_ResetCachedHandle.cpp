// STATUS: MATCH
// NAME: IO::Stream::FlushBits
// DOES: [Files] Writes the bits that wait in a stream as a last byte and clears them.
struct CachedObj {
    virtual void s0() {}
    virtual void s1() {}
    virtual void s2() {}
    virtual void s3() {}
    virtual void s4() {}
    virtual void s5() {}
    virtual void s6() {}
    virtual void Release(void* p, int flag);
    int handle;
    char flag;
    void ResetCachedHandle();
};
// FUNCTION: 0048f800
void CachedObj::ResetCachedHandle() {
    if (handle != 0 && handle != -0x14) {
        Release(&flag, 1);
        flag = 0;
        handle = 0;
    }
}
