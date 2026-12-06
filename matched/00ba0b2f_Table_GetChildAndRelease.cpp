// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Inner {
    virtual void __stdcall Release0();
};

struct Holder {
    char pad_0[4];
    Inner* inner;
};

void* __stdcall Table_FindStrKeyChain(void* key);

// FUNCTION: 00ba0b2f
Inner* __stdcall Table_GetChildAndRelease(void* key) {
    Holder* h = (Holder*)Table_FindStrKeyChain(key);
    Inner* r;
    if (h != 0) {
        h->inner->Release0();
        r = h->inner;
    } else {
        r = 0;
    }
    return r;
}
