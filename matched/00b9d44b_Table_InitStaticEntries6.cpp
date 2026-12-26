// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns one of the six standard colours as a property value and builds the table at the first call.
// NAME: XuiMultilineTextPresenter_GetDefaultColor
struct Variant;
extern void __stdcall Init(Variant *);
struct Variant {
    int data[5];
    Variant() { Init(this); }
    __stdcall ~Variant();
    void __stdcall Set(int);
};
extern int defaults[6];

// FUNCTION: 00b9d44b
Variant *__stdcall GetEntry(int index) {
    static int ready;
    static Variant entries[6];
    if (!ready) {
        for (int i = 0; i < 6; ++i) entries[i].Set(defaults[i]);
        ready = 1;
    }
    return entries + index;
}
