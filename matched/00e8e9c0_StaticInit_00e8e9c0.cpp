// STATUS: MATCH (automatch: staticinit ctor)
// DOES: [Startup] Creates an empty reference to a cell of the AI map at 01279e50; the AI map uses it when it is created.
// NAME: AIMapCell_Init_01279e50
struct T {
    int data[4];
    T();
};

// FUNCTION: 00e8e9c0
T g_StaticInit_00e8e9c0;
