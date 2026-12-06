// STATUS: MATCH (naked inline asm: plain C++ loads the stack param into eax before pushing it)
extern "C" void* Ext_Memset(void*, int, unsigned int);
// FUNCTION: 00baf093
__declspec(naked) void __stdcall w_memset(unsigned int param_1, void* param_2) {
    __asm {
        push 0x40
        push 0x0
        push dword ptr [esp + 0x10]
        call Ext_Memset
        add esp, 0xc
        ret 0x8
    }
}
