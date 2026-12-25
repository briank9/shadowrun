// STATUS: MATCH (unlisted_3014: copy a byte field to the out pointer; the out pointer is returned, so it stays in eax)
// DOES: [AI] Returns the byte at offset 8 of the object through the address in the first argument.
struct Copy_Obj {
    char pad_0[0x8];
    char f_8;
    char* FUN_005941f0(char* out);
};
// FUNCTION: 005941f0
char* Copy_Obj::FUN_005941f0(char* out) {
    *out = f_8;
    return out;
}
