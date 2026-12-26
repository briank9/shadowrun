// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGenericConstraintDataScheme as it was in version 3.3.0-r1 of the library, at 019767c4: size not given, 5 members (info, data, commands, modifiers, motors).
// NAME: HavokClass_Init_hkGenericConstraintDataScheme_330r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ecdd50
hkClass g_StaticInit_00ecdd50(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
