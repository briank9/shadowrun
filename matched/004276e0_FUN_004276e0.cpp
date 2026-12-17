// STATUS: 41.2% register-ABI static helper matches the test eax; original has a separate ret on the null path (17 bytes vs ours 16)
void __stdcall Callee_4665b0(void* p, int c);
// FUNCTION: 004276e0
static void FUN_004276e0(void* p) {
    if (p == 0) return;
    Callee_4665b0(p, 0x24180000);
}
void Caller_004276e0(void* p) { FUN_004276e0(p); }
