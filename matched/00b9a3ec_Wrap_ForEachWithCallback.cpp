// STATUS: MATCH (naked inline asm: plain C++ loads the stack param into eax before pushing it)
extern "C" void Ext_Xui_BuildVisualTreeTemp(void);
void Query_ResolveAndApply(void);
// FUNCTION: 00b9a3ec
__declspec(naked) void __stdcall Wrap_ForEachWithCallback(unsigned int param_1) {
    __asm {
        push 0xb99cf1
        push 0x0
        push dword ptr [esp + 0xc]
        call Ext_Xui_BuildVisualTreeTemp
        ret 0x4
    }
}
