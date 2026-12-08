// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
void __stdcall SafeFree_Object(void* p);
struct HashTable { void ClearBuckets32(); };
extern char DAT_01988688[];
extern HashTable* DAT_01988a8c;

// FUNCTION: 00ba0ca7
void Xui_ReleaseCachedObject()
{
    EnterCriticalSection(DAT_01988688);
    DAT_01988a8c->ClearBuckets32();
    if (DAT_01988a8c != 0) {
        SafeFree_Object(DAT_01988a8c);
    }
    DAT_01988a8c = 0;
    LeaveCriticalSection(DAT_01988688);
}
