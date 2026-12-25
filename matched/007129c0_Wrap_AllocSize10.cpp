// STATUS: MATCH
// NAME: MenuCommand_SetBotRace
// DOES: [Menus] Queues a command that sets the race of the bots of a team (menu command 10).
struct MemTag { int v; MemTag(int x) : v(x) {} };
void __cdecl ErrWrap73ef20(int id, void* p, int b, MemTag tag);

// FUNCTION: 007129c0
void __cdecl Wrap_AllocSize10(void* p, int b)
{
    ErrWrap73ef20(10, p, b, MemTag(4));
}
