// STATUS: MATCH
// DOES: [Core] Returns the first object of the list at offset 0x8c.
struct Sub {
    void Clear(int v);
};
struct Obj {
    char pad_0[0x8c];
    Sub s;
    void Run();
};
// FUNCTION: 005a25b0
void Obj::Run() {
    s.Clear(0);
}
