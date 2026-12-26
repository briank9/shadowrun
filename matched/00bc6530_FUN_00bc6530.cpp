// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: GetValue_00_00bc6530
struct Obj_ReadFirst {
    unsigned int FUN_00bc6530();
};
// FUNCTION: 00bc6530
unsigned int Obj_ReadFirst::FUN_00bc6530() { return *(unsigned int*)this; }
