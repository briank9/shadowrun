// STATUS: MATCH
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
