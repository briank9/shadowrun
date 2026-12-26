// STATUS: MATCH (/O1 /Gy /EHsc /arch:SSE2 folds push [mem])
// FUNCTION: 00b85ba6
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
// DOES: [UI] Calls 00b75ba6 with the value in the global 01988680; used by Wrap_ConditionalSetPos and 3 more functions.
extern void* g_01988680;
extern "C" void __stdcall sub_00b75ba6(void*);
void Wrap_ReleaseGlobalRef() {
    sub_00b75ba6(g_01988680);
}
