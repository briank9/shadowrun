// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkBitField as it was in version 4.1.0-r1 of the library, at 0196090c: size not given, 1 member (words).
// NAME: HavokClass_Init_hkBitField_410r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eafe80
hkClass g_StaticInit_00eafe80(e_0, 0, 0, 0, 0, 0, 0, e_7, 1, 0);
