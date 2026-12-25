// STATUS: MATCH
// DOES: [Memory] Returns the size of a memory block of the menu library, unless the pointer is null.
int __stdcall Callee_4665b0(void* p, int c);
// FUNCTION: 004276e0
static int FUN_004276e0(void* p) {
    if (p == 0) return 0;
    return Callee_4665b0(p, 0x24180000);
}
void Caller_004276e0(void* p, void* q) { FUN_004276e0(p); FUN_004276e0(q); }
