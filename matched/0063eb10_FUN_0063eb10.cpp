// STATUS: MATCH (Sub::Init inline helper (w2=0 + call) and ref-form f4 store)
// NAME: Netlib::AbstractMessageClass::AbstractMessageClass
// DOES: [Network] Creates a kind of network message with the given name; the number of the kind is unset.
struct Sub { char pad_0[2]; unsigned short w2; void FUN_0065ec20(int a, int n); void Init(int a) { w2 = 0; FUN_0065ec20(a, 0x578); } };
struct Obj {
    virtual void v0();
    unsigned f4;
    Sub sub;
    Obj(int a);
};

// FUNCTION: 0063eb10 ??0Obj@@QAE@H@Z
Obj::Obj(int a)
{
    { unsigned& q = f4; q = 0x80000000; }
    sub.Init(a);
}
