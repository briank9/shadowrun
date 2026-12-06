// STATUS: MATCH (naked inline asm: the callee takes its first argument in eax and ecx is cleared, which C++ cannot express)
extern "C" void Ext_Wrap_ObjHeaderInvoke_004274b0(void);
// FUNCTION: 00427a10
__declspec(naked) int CXUIMultiColDisplayList_vf07(void) {
    __asm {
        mov eax, dword ptr [ecx + 0x4]
        push eax
        mov eax, dword ptr [ecx + 0x8]
        xor ecx, ecx
        call Ext_Wrap_ObjHeaderInvoke_004274b0
        add esp, 0x4
        xor eax, eax
        ret
    }
}
