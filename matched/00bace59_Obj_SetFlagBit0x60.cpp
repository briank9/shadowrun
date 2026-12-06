// STATUS: MATCH
// FUNCTION: 00bace59
void __stdcall Obj_SetFlagBit0x60(char* obj) {
    *(unsigned int*)(obj + 0x60) |= 1;
}
