// STATUS: MATCH (from twin 00407970)
// DOES: [Core] Waits for a Windows object; passes its arguments on.
// FUNCTION: 004bc9c0
extern "C" __declspec(dllimport) void __stdcall Imp4bc9c0(void* p, int a);
struct Obj4bc9c0 {
    char pad_0[0x20];
    void* m1c;
    void Fn(int a, int b);
};
void Obj4bc9c0::Fn(int a, int b) {
    void* p = *(void* volatile*)&m1c;
    Imp4bc9c0(p, a);
}
