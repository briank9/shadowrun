// STATUS: MATCH (automatch: twin of 006399c0)
// DOES: [Shared] Sets the byte at offset 0 of the object to 1.
struct Flag_Obj {
    void FUN_00408980();
};
// FUNCTION: 00408980
void Flag_Obj::FUN_00408980() { *(unsigned char*)this = 1; }
