// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern void* g_heap;
void __stdcall Mem_Free(void* p, void* heap);
struct Str { char pad[0x1c]; ~Str() throw(); };
struct Exc { virtual ~Exc() throw(); int a, b; };
struct Err : Exc { Str s; Err(); virtual ~Err() throw() {} void operator delete(void* p) { Mem_Free(p, g_heap); } };
// FUNCTION: 00522c60 ??_GErr@@UAEPAXI@Z
Err::Err() {
}
