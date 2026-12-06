// STATUS: MATCH (naked inline asm: the register inputs eax, esi, edi are not C++ parameters)
extern "C" void* Ext_Memset(void*, int, unsigned int);
// FUNCTION: 00b886b9
__declspec(naked) void w_memset() {
    __asm {
        push edi
        push 0
        push eax
        mov dword ptr [esi + 0xc], eax
        call Ext_Memset
        add esp, 0xc
        mov dword ptr [esi + 0x8], edi
        ret
    }
}
