// STATUS: MATCH
// FUNCTION: 00b80f2f
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Adds 1 to or takes 1 from the nesting counter of the menu library for this thread.
// NAME: XuiNesting_Adjust
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int idx);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned int idx, void* val);
unsigned int g_tls;
void __stdcall TLS_AdjustNestingCounter(int inc) {
    int n = (int)TlsGetValue(g_tls);
    if (inc) {
        n++;
    } else {
        n--;
    }
    TlsSetValue(g_tls, (void*)n);
}
