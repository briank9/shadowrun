// STATUS: MATCH (automatch: twin of 006399c0)
// DOES: [Shared] Sets the byte at offset 0 of the object to 1.
struct Flag_Obj {
    void FUN_004089a0();
};
// FUNCTION: 004089a0
void Flag_Obj::FUN_004089a0() { *(unsigned char*)this = 1; }
