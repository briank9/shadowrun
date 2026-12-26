// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Creates the empty global member list of the party screen at 011dcfe8.
// NAME: PartyMemberList_Init
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e7ea40
T g_StaticInit_00e7ea40;
