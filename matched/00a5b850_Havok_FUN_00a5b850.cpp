// STATUS: 81.8% - static register-ABI helper (arg in eax); the original emits `or edx,eax` (result in edx), ours emits `or eax,edx`
// FUNCTION: 00a5b850
static __declspec(noinline) void Pack(int* p, int v) {
    int t = v << 8;
    *p = t | *(unsigned char*)p;
}
void Caller_Pack(int* p, int v) { Pack(p, v); }
