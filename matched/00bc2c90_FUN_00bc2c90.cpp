// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: GetValue_00_00bc2c90
struct Obj_ReadFirst {
    unsigned int FUN_00bc2c90();
};
// FUNCTION: 00bc2c90
unsigned int Obj_ReadFirst::FUN_00bc2c90() { return *(unsigned int*)this; }
