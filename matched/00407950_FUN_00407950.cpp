// STATUS: MATCH
// DOES: [Core] Waits for a Windows object, such as an event or a thread.
// FUNCTION: 00407950
__declspec(dllimport) void __stdcall Imp_unlisted_4189(int a, int b);
void __stdcall Fwd_unlisted_4189(int a, int b, int c) {
    Imp_unlisted_4189(a, b);
}
