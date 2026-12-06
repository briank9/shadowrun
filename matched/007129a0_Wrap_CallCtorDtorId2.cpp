// STATUS: MATCH
struct MemTag { int v; MemTag(int x) : v(x) {} };
void __cdecl ErrWrap73ef20(int id, void* p, int b, MemTag tag);

// FUNCTION: 007129a0
void __cdecl Wrap_CallCtorDtorId2(void* p, int b)
{
    ErrWrap73ef20(2, p, b, MemTag(4));
}
