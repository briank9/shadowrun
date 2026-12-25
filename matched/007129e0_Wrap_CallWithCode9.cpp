// STATUS: MATCH
// NAME: MenuCommand_SetBotSkill
// DOES: [Menus] Queues a command that sets how good the bots of a team are (menu command 9).
struct MemTag { int v; MemTag(int x) : v(x) {} };
void __cdecl ErrWrap73ef20(int id, void* p, int b, MemTag tag);

// FUNCTION: 007129e0
void __cdecl Wrap_CallWithCode9(void* p, int b)
{
    ErrWrap73ef20(9, p, b, MemTag(4));
}
