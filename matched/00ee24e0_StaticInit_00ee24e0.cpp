// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGenericConstraintDataScheme as it was in version 4.5.0-r1 of the library, at 01985a7c: size 64 bytes, 5 members (info, data, commands, modifiers, motors).
// NAME: HavokClass_Init_hkGenericConstraintDataScheme_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ee24e0
hkClass g_StaticInit_00ee24e0(e_0, 0, 0x40, 0, 0, 0, 0, e_7, 5, 0);
