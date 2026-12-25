// STATUS: MATCH
// DOES: [Game modes] Finds the number of a value of the round by its name: phase_time_left 0, phase_time 1, game_time 2, round_time 3; else asks the base class.
char Ustr_Compare(const void* a, const wchar_t* b);
namespace Adept {
struct GameType { int vf3E(const void* name, int* out); };
struct GameTypeRounds : GameType { int vf3E(const void* name, int* out); };
// FUNCTION: 0051ec30
int GameTypeRounds::vf3E(const void* name, int* out)
{
    if (!Ustr_Compare(name, L"phase_time_left")) { *out = 0; return 0; }
    if (!Ustr_Compare(name, L"phase_time")) { *out = 1; return 0; }
    if (!Ustr_Compare(name, L"game_time")) { *out = 2; return 0; }
    if (!Ustr_Compare(name, L"round_time")) { *out = 3; return 0; }
    return GameType::vf3E(name, out);
}
}
