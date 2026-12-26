// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkConstraintChainInstanceAction as it was in version 4.0.0-b2 of the library, at 01971364: size not given, derived from hkAction, 1 member (constraintInstance).
// NAME: HavokClass_Init_hkConstraintChainInstanceAction_400b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ec6a60
hkClass g_StaticInit_00ec6a60(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
