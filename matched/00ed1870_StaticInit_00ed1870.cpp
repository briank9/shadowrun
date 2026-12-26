// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkLinkedCollidable as it was in version 3.3.0-b2 of the library, at 01979338: size not given, derived from hkCollidable, 1 member (collisionEntries).
// NAME: HavokClass_Init_hkLinkedCollidable_330b2
extern char e_0[];
extern char e_1[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ed1870
hkClass g_StaticInit_00ed1870(e_0, e_1, 0, 0, 0, 0, 0, e_7, 1, 0);
