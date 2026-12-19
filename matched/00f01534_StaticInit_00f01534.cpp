// STATUS: 84.0% exact 25/25B instruction match; only call/jns targets differ in check output
// FLAGS: /O1 /Gy /Os
struct Elem_f01534 { char pad[0x14]; };
void __stdcall Dtor_b86215(Elem_f01534* p);

// FUNCTION: 00f01534
void __cdecl StaticInit_00f01534() {
    Elem_f01534* p = (Elem_f01534*)0x1988838;
    for (int i = 5; i >= 0; --i) {
        --p;
        Dtor_b86215(p);
    }
}
