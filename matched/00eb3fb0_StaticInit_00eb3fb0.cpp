// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Sets up the description of the Havok class hkbStateMachineTransitionInfo as it was in version 4.1.0-b1 of the library, at 019638b8: size not given, 8 members (eventId, toState, transition, predicate, eventInterval, beginInterval and 2 more), 1 enum (TransitionInfoFlagBits).
// NAME: HavokClass_Init_hkbStateMachineTransitionInfo_410b1
extern char e_0[];
extern char e_5[];
extern char e_7[];
struct hkClass {
    int data[4];
    hkClass(const void*, int, int, int, int, const void*, int, const void*, int, int);
};

// FUNCTION: 00eb3fb0
hkClass g_StaticInit_00eb3fb0(e_0, 0, 0, 0, 0, e_5, 1, e_7, 8, 0);
