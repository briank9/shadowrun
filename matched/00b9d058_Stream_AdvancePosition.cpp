// STATUS: MATCH (naked inline asm: a plain C++ stdcall call becomes a tail jmp, the original calls and returns 4)
extern "C" void __stdcall Stream_SetPosClamped(int pos);
struct Stream {
    char pad_0[0x84];
    int pos;
    void Stream_AdvancePosition(int delta);
};
// FUNCTION: 00b9d058
__declspec(naked) void Stream::Stream_AdvancePosition(int delta) {
    __asm {
        mov eax, dword ptr [ecx + 0x84]
        add eax, dword ptr [esp + 0x4]
        push eax
        call Stream_SetPosClamped
        ret 0x4
    }
}
