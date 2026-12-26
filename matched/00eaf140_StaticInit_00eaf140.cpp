// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkSkeletalAnimation as it was in version 4.1.0-r1 of the library, at 0195ff58: size not given, derived from hkReferencedObject, 5 members (type, duration, numberOfTracks, extractedMotion, annotationTracks), 1 enum (Type).
// NAME: HavokClass_Init_hkSkeletalAnimation_410r1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eaf140
hkClass g_StaticInit_00eaf140(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 5, 0);
