// STATUS: MATCH
// FUNCTION: 00b64620
void __stdcall ExtB6448(int x);
struct Sub { void Init(int v); };
struct Obj {
    char pad[0x50];
    Sub s;
    Obj* Method(int x);
};
Obj* Obj::Method(int x) {
    ExtB6448(x);
    s.Init(x + 0x50);
    return this;
}
