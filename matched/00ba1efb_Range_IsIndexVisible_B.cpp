// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /EHsc /arch:SSE2
extern int __stdcall GetStart(int h);
extern int __stdcall GetCount(int h);
// FUNCTION: 00ba1efb
int __stdcall Range_IsIndexVisible_B(int h, int idx) {
    int start = GetStart(h);
    int count = GetCount(h);
    if (idx < 0 || start < 0 || count <= 0 || idx < start || idx >= start + count) {
        return 0;
    }
    return 1;
}
