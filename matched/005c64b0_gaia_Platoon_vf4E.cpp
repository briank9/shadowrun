// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0xad of the object to zero; virtual function 78 of gaia::AI and 12 more classes.
// Adept::GameTypeRounds::vf56: clears the flag byte at +0xad
namespace Adept {
struct GameTypeRounds { char pad_0[0xad]; bool flag_c4; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 005c64b0
void Adept::GameTypeRounds::vf56() { flag_c4 = false; }
