// STATUS: MATCH
// DOES: [Startup] Creates the four global LIVE sessions (GameSession) at 0153b788 and registers their clean-up.
// NAME: GameSessions_Init
// FUNCTION: 00e912f0 ??__Eg_arr1@@YAXXZ
struct E1 { char pad_0[0x4c8]; E1(); ~E1(); };
E1 g_arr1[4];
