// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
int __stdcall Table_FindStrKeyChain(int key);

// FUNCTION: 00ba0b52
void __stdcall Timer_GetTickSnapshot(int key) {
    int e = Table_FindStrKeyChain(key);
    if (e != 0) {
        *(unsigned long*)(e + 8) = GetTickCount() + 5000;
    }
}
