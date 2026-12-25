// STATUS: MATCH
// DOES: [Network] Passes a value on to all entries of a list, each time with two functions.

struct Child {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Notify(int a);
    void Update(int a);
};
struct Iter { int x; Child** cur; Child** end; };
void __stdcall GetRange(Iter* it);

// FUNCTION: 0085f130
void __stdcall Class_NotifyEachChild(int a) {
    Iter it;
    GetRange(&it);
    Child** cur = it.cur;
    Child** end = it.end;
    for (; cur != end;) {
        Child* c = *cur;
        cur++;
        c->Update(a);
        c->Notify(a);
    }
}