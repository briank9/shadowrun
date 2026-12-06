// STATUS: MATCH
// Adept::GameTypeRounds::vf5E: clears the flag byte at +0xe0
namespace Adept {
struct GameTypeRounds { char pad_0[0xe0]; bool flag_e0; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 0051dc50
void Adept::GameTypeRounds::vf5E() { flag_e0 = false; }
