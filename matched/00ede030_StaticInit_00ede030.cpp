// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLinkedCollidable as it was in version 3.1.0 of the library, at 01982650: size not given, derived from hkCollidable, 1 member (collisionEntries).
// NAME: HavokClass_Init_hkLinkedCollidable_310
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ede030
hkClass g_StaticInit_00ede030(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
