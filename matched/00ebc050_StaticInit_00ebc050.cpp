// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbClipTrigger as it was in version 4.0.2-r1 of the library, at 019696f0: size not given, 3 members (localTime, event, relativeToEndOfClip).
// NAME: HavokClass_Init_hkbClipTrigger_402r1
extern char e_0[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, int, int, const void*, int, int);
};

// FUNCTION: 00ebc050
hkClass g_StaticInit_00ebc050(e_0, 0, 0, 0, 0, 0, 0, e_7, 3, 0);
