// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 0 of the object to 1; used by Netlib_Startup.
struct Flag_Obj {
    void Flag_SetTrue();
};
// FUNCTION: 006399c0
void Flag_Obj::Flag_SetTrue() { *(unsigned char*)this = 1; }
