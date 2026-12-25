// STATUS: MATCH
// NAME: Adept::GameType::Activate
// DOES: [Game modes] Starts the game type: calls virtual function 4 of the object manager.
// Stdcall with one int argument (unused); calls virtual slot 0x10/4 = 4 on the global object at 0x1279074, then ret 4.
namespace Adept {
struct GameType {
};
}
extern void* g_gameTypeObj_1279074;

// FUNCTION: 004e6260
void __stdcall Adept_GameType_vf03(int unused) {
  ((int (__thiscall **)(void*))(*(void**)g_gameTypeObj_1279074))[4](g_gameTypeObj_1279074);
}
