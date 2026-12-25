// STATUS: MATCH
// DOES: [Network] Copies the identifier of that one of two teams that has the smaller value at offset 0xb0; takes the second one when they are equal.
// stdcall (int, obj*, obj*): sync-then-forward on the two objects' +0xb0 counters.
struct Obj00686d30 {
    char pad_0[0xb0];
    unsigned v;   // +0xb0
    void Fn(int a);
};
extern "C" __declspec(dllimport) void __stdcall Sync00686d30(void);

// FUNCTION: 00686d30
void __stdcall F_00686d30(int a1, Obj00686d30* a2, Obj00686d30* a3) {
    if (a2->v == a3->v) { Sync00686d30(); int t = a1; a3->Fn(t); return; }
    if (a2->v < a3->v) { int q = a1; a2->Fn(q); return; }
    a3->Fn(a1);
}
