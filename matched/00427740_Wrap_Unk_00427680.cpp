// STATUS: MATCH (naked inline asm: esi/edi are the stack args saved in registers, which C++ would not do)
extern "C" void Ext_Wrap_ReallocCopy_00427680(void);
// FUNCTION: 00427740
__declspec(naked) void Wrap_Unk_00427680(void) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 0x8]
        push edi
        mov edi, dword ptr [esp + 0x10]
        call Ext_Wrap_ReallocCopy_00427680
        pop edi
        pop esi
        ret 0x8
    }
}
