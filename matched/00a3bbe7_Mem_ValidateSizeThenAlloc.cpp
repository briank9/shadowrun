// STATUS: MATCH
// FUNCTION: 00a3bbe7
// FLAGS: /O1 /Gy /Oy- /GS- /hotpatch
// DOES: [Text] Works out the length of a text with checks: null and sizes above 0x7fffffff are refused.
// NAME: StringCchLengthA
extern int __stdcall RealAlloc(void* p, unsigned int sz, void* out);
int __stdcall ValidateAlloc(void* p, unsigned int sz, void* out) {
    if (!p || sz > 0x7fffffffu) return (int)0x80070057u;
    return RealAlloc(p, sz, out);
}
