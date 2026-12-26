// STATUS: MATCH
// DOES: [Physics] Stores the byte behind the second argument at +0x38 of the first argument and stores the byte at +0x01 of the second argument at +0x3c of the first argument.
// NAME: Havok_Obj_StoreValues_00b01a70
// Havok stdcall copy: dst->m38 = (int)src->b0; dst->m3c = (int)src->b1; ret 8 (two stack args, dst first).
struct HkCopyDst {
    char pad[0x38];
    int m38;
    int m3c;
};
struct HkCopySrc {
    unsigned char b0;
    unsigned char b1;
};

// FUNCTION: 00b01a70
void __stdcall HkCopyBytes(HkCopyDst* dst, const HkCopySrc* src) {
    dst->m38 = src->b0;
    dst->m3c = src->b1;
}
