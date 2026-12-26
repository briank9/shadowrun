// STATUS: MATCH (automatch: twin of 00530930)
// DOES: [Core] Returns the value at +0x00 of the object.
// NAME: GetValue_00_00bcd880
struct Obj_ReadFirst {
    unsigned int FUN_00bcd880();
};
// FUNCTION: 00bcd880
unsigned int Obj_ReadFirst::FUN_00bcd880() { return *(unsigned int*)this; }
