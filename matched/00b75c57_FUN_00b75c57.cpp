// STATUS: 46.2% Str16_Compare is called with ecx=param_1 and eax=DAT (register ABI, no stack args); ours pushes its second argument; stand-in static helper body is a guess
// FUNCTION: 00b75c57
static int __declspec(noinline) Str16_Compare(int a, int b) {
    return a - b;
}
int __stdcall WStr_AssignAlloc(void* dst, int v);
void Sync_ApplyAllPending();
extern int DAT_019872a0;

void __stdcall FUN_00b75c57(int param_1, unsigned char param_2) {
    int r = Str16_Compare(DAT_019872a0, param_1);
    if (r != 0) {
        int s = WStr_AssignAlloc(&DAT_019872a0, param_1);
        if (s >= 0 && (param_2 & 1) == 0) {
            Sync_ApplyAllPending();
        }
    }
}
