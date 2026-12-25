// STATUS: MATCH
// DOES: [Core] Waits for a Windows object, such as an event or a thread.
// FUNCTION: 00407970
extern "C" __declspec(dllimport) void __stdcall Imp407970(void* p, int a);
struct Obj407970 {
    char pad_0[0x1c];
    void* m1c;
    void Fn(int a, int b);
};
void Obj407970::Fn(int a, int b) {
    void* p = *(void* volatile*)&m1c;
    Imp407970(p, a);
}
