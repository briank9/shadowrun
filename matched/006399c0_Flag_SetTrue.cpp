// STATUS: MATCH
struct Flag_Obj {
    void Flag_SetTrue();
};
// FUNCTION: 006399c0
void Flag_Obj::Flag_SetTrue() { *(unsigned char*)this = 1; }
