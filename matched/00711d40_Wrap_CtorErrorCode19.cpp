// STATUS: MATCH
// DOES: [Menus] Queues the choice of race 0 for a user (menu command 25).
void __cdecl std_bad_alloc_ctor(int code, int zero, void* p);

// FUNCTION: 00711d40
void __cdecl Wrap_CtorErrorCode19(void* p)
{
    std_bad_alloc_ctor(0x19, 0, p);
}
