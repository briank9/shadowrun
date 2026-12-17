// STATUS: MATCH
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
