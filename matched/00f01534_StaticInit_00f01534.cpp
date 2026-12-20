// STATUS: MATCH
// FLAGS: /O1 /Gy /Os
extern char g_01988838[];
struct Elem_f01534 { char pad[0x14]; };
void __stdcall Dtor_b86215(Elem_f01534* p);

// FUNCTION: 00f01534
void __cdecl StaticInit_00f01534() {
    Elem_f01534* p = (Elem_f01534*)g_01988838;
    for (int i = 5; i >= 0; --i) {
        --p;
        Dtor_b86215(p);
    }
}
