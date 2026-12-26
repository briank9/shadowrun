// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbAttachmentModifierAttachmentProperties as it was in version 4.5.0-b1 of the library, at 0195cbe0: size not given, 9 members (attacheeName, sensingRadius, attachmentSetupIndex, attachEventId, detachEventId, attacheePropertyKey and 3 more).
// NAME: HavokClass_Init_hkbAttachmentModifierAttachmentProperties_450b1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00eaaa70
hkClass g_StaticInit_00eaaa70(e_0, 0, 0, 0, 0, 0, 0, e_7, 9, 0);
