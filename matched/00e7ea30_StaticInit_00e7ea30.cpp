// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Creates the global settings of the match browser at 011b6430, with 50 places for found matches.
// NAME: GameBrowserData_Init
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e7ea30
T g_StaticInit_00e7ea30;
