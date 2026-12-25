// STATUS: MATCH
// DOES: [Core] Calls virtual function 21 of the given object.
typedef void (__thiscall *VF)(void*);

// FUNCTION: 0082fa00
void __stdcall FUN_0082fa00(void* p)
{
    VF f = (VF)(*(void***)p)[0x54 / 4];
    f(p);
}
