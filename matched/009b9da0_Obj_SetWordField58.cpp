// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Stores the low 16 bits of the argument at +0x58 of the object; used by Stream_ReadPackedRecord.
struct S {
    char pad[0x58];
    unsigned short f_58;
    void Obj_SetWordField58(unsigned short v);
};
// FUNCTION: 009b9da0
void S::Obj_SetWordField58(unsigned short v) { f_58 = v; }
