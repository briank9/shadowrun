// FUNCTION: 00bc4510
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct Base {
    virtual void v0();
    void Init(int v);
    Base() { Init(1); }
};
struct Dice : public Base {
    unsigned char pad[0x5d0];
    int cs[6];
    Dice();
};
Dice::Dice() {
    InitializeCriticalSection(&cs);
}
