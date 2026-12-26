// STATUS: MATCH (hand: global ctor stores the address of a static data object; volatile store keeps it dynamic)
// DOES: [Startup] Clean-up at the end of the program: sets the global Havok object at 011109c0 back to its base class hkBaseObject.
// NAME: HavokObject_Cleanup_011109c0
extern char g_data_00f2011c[];

struct StaticPtr_00f01310 {
    int v;
    StaticPtr_00f01310() { *(volatile int*)&v = (int)g_data_00f2011c; }
};

// FUNCTION: 00f01310
StaticPtr_00f01310 g_StaticInit_00f01310;
