// STATUS: MATCH
// DOES: [Network] Notes the number of the packet that carries a message piece and tells its listener, if it has one.
// thiscall: store two args into +0x30/+0x34 (through reference locals to keep source order), then
// call virtual slot 0 of the child at +0x38 when it is non-null.
struct Child380 { virtual void Vf(); };
struct Parent380 {
    char pad_0[0x30];
    int a;
    int b;
    Child380* child;
    void Set(int x, int y);
};

// FUNCTION: 00669380
void Parent380::Set(int x, int y) {
    { int& q = a; q = x; }
    { int& r = b; r = y; }
    if (this->child) this->child->Vf();
}
