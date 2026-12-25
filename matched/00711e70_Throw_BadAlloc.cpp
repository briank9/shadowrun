// STATUS: MATCH
// DOES: [Menus] Queues the message with the number 0x37 for the first user.
// Original pushes 0x37 then 0 and calls a 2-arg cdecl function, then add esp,8 (ctor_dtor(0,0x37) in Ghidra).
void __cdecl Throw_BadAlloc_Callee(int a, int b);

// FUNCTION: 00711e70
void Throw_BadAlloc() {
    Throw_BadAlloc_Callee(0, 0x37);
}
