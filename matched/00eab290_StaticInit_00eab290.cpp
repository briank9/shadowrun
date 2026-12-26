// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbStateMachineTransitionInfo as it was in version 4.5.0-b1 of the library, at 0195d1ec: size not given, 8 members (eventId, toState, transition, predicate, triggerInterval, initiateInterval and 2 more), 1 enum (TransitionInfoFlagBits).
// NAME: HavokClass_Init_hkbStateMachineTransitionInfo_450b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eab290
hkClass g_StaticInit_00eab290(e_0, 0, 0, 0, 0, e_5, 1, e_7, 8, 0);
