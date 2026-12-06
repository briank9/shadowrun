// STATUS: MATCH
struct MemTag { int v; MemTag(int x) : v(x) {} };
void __cdecl ErrWrap73ef20(int id, void* p, int b, MemTag tag);

// FUNCTION: 007129c0
void __cdecl Wrap_AllocSize10(void* p, int b)
{
    ErrWrap73ef20(10, p, b, MemTag(4));
}
