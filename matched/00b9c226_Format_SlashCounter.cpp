// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Writes "chosen entry / number of entries" for a list of input suggestions.
// NAME: XuiCandidateList_FormatCounter
int __cdecl Fmt(wchar_t* buf, const wchar_t* fmt, ...);
int __stdcall Ext(int h, void* buf); void Ext2(void*);
static __declspec(noinline) int __stdcall In1(int h, int* out) { int b[7]; Ext2(b); Ext(h, b); if (out) *out = b[6]; return b[5]; }
struct Src { char pad[8]; int v8; };
struct S { int h; Src* p; wchar_t buf[64]; void F(); };
// FUNCTION: 00b9c226
void S::F() { Fmt(buf, L"%d/%d", In1(h, 0) + 1, p->v8); }
