// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkxIndexBuffer as it was in version 4.5.0-r1 of the library, at 019866c0: size 28 bytes, 5 members (indexType, indices16, indices32, vertexBaseOffset, length), 1 enum (IndexType).
// NAME: HavokClass_Init_hkxIndexBuffer_450r1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ee3850
hkClass g_StaticInit_00ee3850(e_0, 0, 0x1c, 0, 0, e_5, 1, e_7, 5, 0);
