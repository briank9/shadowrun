// STATUS: MATCH (naked inline asm: the register inputs eax, esi, edi are not C++ parameters)
extern "C" void* Ext_Memset(void*, int, unsigned int);
// FUNCTION: 00b74887
__declspec(naked) void w_memset() {
    __asm {
        push edi
        push 0
        push eax
        mov dword ptr [esi + 0x10], eax
        call Ext_Memset
        add esp, 0xc
        mov dword ptr [esi + 0xc], edi
        ret
    }
}
