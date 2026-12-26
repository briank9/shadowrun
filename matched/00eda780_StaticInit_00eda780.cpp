// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkArrayAction as it was in version 3.2.0 of the library, at 0197fc8c: size not given, derived from hkAction, 1 member (entities).
// NAME: HavokClass_Init_hkArrayAction_320
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eda780
hkClass g_StaticInit_00eda780(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
