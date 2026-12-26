// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkPropertyValue as it was in version 3.1.0 of the library, at 01981e70: size not given, 1 member (data).
// NAME: HavokClass_Init_hkPropertyValue_310
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00edd560
hkClass g_StaticInit_00edd560(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
