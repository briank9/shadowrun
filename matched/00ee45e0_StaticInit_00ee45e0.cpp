// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkTyremarkPoint as it was in version 4.5.0-r1 of the library, at 01987008: size 32 bytes, 2 members (pointLeft, pointRight).
// NAME: HavokClass_Init_hkTyremarkPoint_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee45e0
hkClass g_StaticInit_00ee45e0(e_0, 0, 0x20, 0, 0, 0, 0, e_7, 2, 0);
