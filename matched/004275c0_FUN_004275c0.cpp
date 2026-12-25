// STATUS: MATCH (unlisted_2318) thiscall: pass the first dword of this to the stdcall pool destroy, return its result
// DOES: [Menus] Passes the handle at the start of the object to a function of the menu system and returns its result.
long __stdcall PoolDestroy(long code);

struct S {
    long f_0;
    long FUN_004275c0();
};

// FUNCTION: 004275c0
long S::FUN_004275c0()
{
    return PoolDestroy(f_0);
}
