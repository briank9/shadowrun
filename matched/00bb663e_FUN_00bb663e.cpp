// STATUS: MATCH
// DOES: [Core] Clears +0x14 of the argument and returns 0; used by Texture_EncodeBC1Block.
// NAME: Obj_Clear_00bb663e
// FUNCTION: 00bb663e
int __stdcall FUN_00bb663e(char* p) {
    p[0x14] = 0;
    return 0;
}
