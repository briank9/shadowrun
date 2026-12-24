// STATUS: MATCH
// DOES: [Bots] Sets from which resource the character of a bot is made.
// NAME: sr::botPlayer::SetResourceId
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern char g_notifyData;
template<class T> inline T Tn(T x){ return x ? x : x; }
struct Obj {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46();
    virtual void Notify(void* p);
    char pad_0[0x548 - 0x4];
    int first;
    int second;
    void SetPairAndNotify(int a, int b);
};
// FUNCTION: 008fb3e0
void Obj::SetPairAndNotify(int a, int b) {
    int xa = Tn(a);
    second = b;
    first = xa;
    _ReadWriteBarrier();
    Notify(&g_notifyData);
}
