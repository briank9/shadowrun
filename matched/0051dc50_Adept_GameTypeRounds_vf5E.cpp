// STATUS: MATCH
// DOES: [Game modes] Sets the byte at offset 0xe0 of the object to zero; virtual function 94 of Adept::GameTypeRounds and 1 more class.
// Adept::GameTypeRounds::vf5E: clears the flag byte at +0xe0
namespace Adept {
struct GameTypeRounds { char pad_0[0xe0]; bool flag_e0; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 0051dc50
void Adept::GameTypeRounds::vf5E() { flag_e0 = false; }
