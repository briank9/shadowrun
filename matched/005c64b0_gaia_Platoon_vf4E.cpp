// STATUS: MATCH
// Adept::GameTypeRounds::vf56: clears the flag byte at +0xad
namespace Adept {
struct GameTypeRounds { char pad_0[0xad]; bool flag_c4; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 005c64b0
void Adept::GameTypeRounds::vf56() { flag_c4 = false; }
