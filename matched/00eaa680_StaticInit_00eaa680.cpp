// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbAttachmentSetup as it was in version 4.5.0-b1 of the library, at 0195c910: size not given, derived from hkReferencedObject, 13 members (translationLS, rotationLS, sendToAttacherOnAttach, sendToAttacheeOnAttach, sendToAttacherOnDetach, sendToAttacheeOnDetach and 7 more), 1 enum (AttachmentType).
// NAME: HavokClass_Init_hkbAttachmentSetup_450b1
extern char e_0[];
extern char e_1[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, const void*, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eaa680
hkClass g_StaticInit_00eaa680(e_0, e_1, 0, 0, 0, e_5, 1, e_7, 0xd, 0);
