// STATUS: MATCH
// DOES: [Network] Copies a found match to offset 0x10, stores the value at offset 0x1d4 and clears its text.
// FUNCTION: 0067d3d0
struct Sub67d3d0 { void Start(int x); };
struct Ob67d3d0 {
    char pad_0[0x10];
    char pad_10[0x1c4];
    int f1d4;
    char pad_1d8[4];
    int f1dc;
    int f1e0;
    void Init(int a, int b);
};
void Ob67d3d0::Init(int a, int b) {
    ((Sub67d3d0*)((char*)this + 0x10))->Start(a);
    f1d4 = b;
    f1e0 = 0;
    f1dc = 0;
}
