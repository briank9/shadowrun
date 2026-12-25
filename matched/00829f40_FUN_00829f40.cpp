// STATUS: MATCH
// DOES: [Scripts] Calls sr::OrderFormsrEvent::ApplyToEvent, then sets the effect of the script action given as the third argument; returns the result of the first call.
struct Obj { char Callee2(int a); };
char __cdecl Callee1_007fc340(int a, int b, int c);
// FUNCTION: 00829f40
unsigned char FUN_00829f40(int a1, int a2, int a3) {
    unsigned char r = Callee1_007fc340(a1, a2, a3);
    ((Obj*)a3)->Callee2(a2);
    return r;
}
