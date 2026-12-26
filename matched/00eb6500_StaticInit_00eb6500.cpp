// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkGenericConstraintDataScheme as it was in version 4.1.0-b1 of the library, at 019653dc: size not given, 5 members (info, data, commands, modifiers, motors).
// NAME: HavokClass_Init_hkGenericConstraintDataScheme_410b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eb6500
hkClass g_StaticInit_00eb6500(e_0, 0, 0, 0, 0, 0, 0, e_7, 5, 0);
