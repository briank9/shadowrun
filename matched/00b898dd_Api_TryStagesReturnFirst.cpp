// FUNCTION: 00b898dd
// FLAGS: /O1 /Gy /Oy- /GS-
extern int __stdcall Stage1(void* a, void* b);
extern int __stdcall Stage2(void* a, void* b);
extern int __stdcall Stage3(void* a, void* b);
int __stdcall TryStages(void* a, void* b) {
    int hr = Stage1(a, b);
    if (hr < 0) return hr;
    if (Stage2(a, b) == 0) {
        return Stage3(a, b);
    }
    return hr;
}
