// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkMultiThreadLock as it was in version 3.3.0-b2 of the library, at 01979284: size not given, 2 members (threadId, lockCount), 1 enum (AccessType).
// NAME: HavokClass_Init_hkMultiThreadLock_330b2
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00ed1750
hkClass g_StaticInit_00ed1750(e_0, 0, 0, 0, 0, e_5, 1, e_7, 2, 0);
