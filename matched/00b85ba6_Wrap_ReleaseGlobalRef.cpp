// STATUS: MATCH (/O1 /Gy /EHsc /arch:SSE2 folds push [mem])
// FUNCTION: 00b85ba6
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
extern void* g_01988680;
extern "C" void __stdcall sub_00b75ba0(void*);
void Wrap_ReleaseGlobalRef() {
    sub_00b75ba0(g_01988680);
}
