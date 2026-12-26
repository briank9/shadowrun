// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Destroys a brush; "bad argument" for null.
// NAME: XuiDestroyBrush
struct IRef {
    virtual void Add(int n);
};

// FUNCTION: 00ba4908
int __stdcall Ref_AddIfNonNull(IRef* p) {
    if (p == 0) {
        return 0x80070057;
    }
    p->Add(1);
    return 0;
}
