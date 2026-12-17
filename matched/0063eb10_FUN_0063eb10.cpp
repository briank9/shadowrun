// STATUS: 52.2% (ctor; vptr/f4/word-zero/call order differs)
struct Sub { char pad_0[2]; unsigned short w2; void FUN_0065ec20(int a, int n); };
struct Obj {
    virtual void v0();
    unsigned f4;
    Sub sub;
    Obj(int a);
};

// FUNCTION: 0063eb10 ??0Obj@@QAE@H@Z
Obj::Obj(int a)
{
    f4 = 0x80000000;
    sub.w2 = 0;
    sub.FUN_0065ec20(a, 0x578);
}
