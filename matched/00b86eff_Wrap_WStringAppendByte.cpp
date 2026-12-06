// STATUS: MATCH (naked inline asm: plain C++ gives a different register path for the p2 push)
extern "C" void Ext_WString_AppendFormat(void);
// FUNCTION: 00b86eff
__declspec(naked) void Wrap_WStringAppendByte(void) {
    __asm {
        mov ecx, dword ptr [esp + 0x4]
        lea eax, [esp + 0xc]
        push eax
        push dword ptr [esp + 0xc]
        call Ext_WString_AppendFormat
        ret
    }
}
