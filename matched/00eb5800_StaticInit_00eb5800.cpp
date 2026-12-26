// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintAtom as it was in version 4.1.0-b1 of the library, at 01964a4c: size not given, 1 member (type), 2 enums (AtomType, CallbackRequest).
// NAME: HavokClass_Init_hkConstraintAtom_410b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb5800
hkClass g_StaticInit_00eb5800(e_0, 0, 0, 0, 0, e_5, 2, e_7, 1, 0);
