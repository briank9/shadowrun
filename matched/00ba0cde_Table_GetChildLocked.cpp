// FUNCTION: 0x00ba0cde
// STATUS: PARTIAL (46.7%)
typedef void (__stdcall *CSFunc)(void*);
struct Table {
    int GetChildAndRelease(int a);
};
extern char g_cs[];
extern Table* g_table;
extern "C" void __stdcall EnterCriticalSection(void*);
extern "C" void __stdcall LeaveCriticalSection(void*);
int __stdcall Table_GetChildLocked(int a) {
    EnterCriticalSection(g_cs);
    int r = g_table->GetChildAndRelease(a);
    LeaveCriticalSection(g_cs);
    return r;
}
