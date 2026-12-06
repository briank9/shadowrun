// STATUS: MATCH
// FUNCTION: 00487b40
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* t);
extern unsigned g_qpcLow;
extern char g_strBlob[];
char* w_QueryPerformanceCounter() {
    __int64 t;
    QueryPerformanceCounter(&t);
    g_qpcLow = (unsigned)t;
    return g_strBlob + 0x1c;
}
