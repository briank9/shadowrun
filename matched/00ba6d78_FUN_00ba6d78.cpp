// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Buf { int ptr; unsigned size; };
struct Obj { char pad_0[0x54]; Buf* buf; };
void __stdcall Obj_Assert(Obj* o, unsigned msg);
extern char g_assert_msg;
void __cdecl Mem_Copy(int dst, int src, unsigned n);

// FUNCTION: 00ba6d78
void FUN_00ba6d78(Obj* o, int dst, unsigned n)
{
    Buf* b = o->buf;
    if (n > b->size) {
        Obj_Assert(o, (unsigned)&g_assert_msg);
    }
    Mem_Copy(dst, b->ptr, n);
    b->ptr += n;
    b->size -= n;
}
