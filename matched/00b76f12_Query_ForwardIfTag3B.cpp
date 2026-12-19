// STATUS: pending
// FUNCTION: 00b76f12
// FLAGS: /O1 /Gy /EHsc /Oy- /MD
extern void __stdcall lookupByHandle(int h, int* out);
extern int __stdcall setIndex(int val);
int __stdcall Query_ForwardIfTag3B(int, int h, int* p) {
    int obj = 0;
    lookupByHandle(h, &obj);
    if (!obj || p[0] != 3) {
        return (int)0x80070057;
    }
    return setIndex(p[1]);
}
