// STATUS: MATCH (automatch: twin of 006399c0)
// DOES: [Shared] Sets the byte at offset 0 of the object to 1.
struct Flag_Obj {
    void FUN_00476590();
};
// FUNCTION: 00476590
void Flag_Obj::FUN_00476590() { *(unsigned char*)this = 1; }
