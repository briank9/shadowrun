// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkAnnotationTrackAnnotation as it was in version 4.5.0-r1 of the library, at 0195b658: size 8 bytes, 2 members (time, text).
// NAME: HavokClass_Init_hkAnnotationTrackAnnotation_450r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ea8f40
hkClass g_StaticInit_00ea8f40(e_0, 0, 8, 0, 0, 0, 0, e_7, 2, 0);
