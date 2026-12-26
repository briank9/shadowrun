// STATUS: MATCH
// DOES: [Image] Sets the bits 1 in the value at +0x60 of the argument; used by Codec_InitVersioned and 1 more function.
// FUNCTION: 00bace59
void __stdcall Obj_SetFlagBit0x60(char* obj) {
    *(unsigned int*)(obj + 0x60) |= 1;
}
