// STATUS: MATCH
// DOES: [Files] Changes the user count of a command and destroys the command when nobody is left.
struct Inner {
    int Op(int a);   // thiscall member at this+0x1c, returns int
};

struct Owner {
    virtual void Release(int flags);   // slot 0
    Inner* inner() { return (Inner*)((char*)this + 0x1c); }
    int Ptr_CompareExchangeRelease(int arg);
};

// FUNCTION: 004bce40
int Owner::Ptr_CompareExchangeRelease(int arg) {
    int r = inner()->Op(arg);
    if (r == 0 && this != 0) {
        Release(1);
    }
    return r;
}
