// STATUS: MATCH
// DOES: [Game modes] Sets the byte at offset 0xc4 of the object to zero; virtual function 86 of Adept::GameTypeRounds and 1 more class.
// Adept::GameTypeRounds::vf56: clears the flag byte at +0xc4
namespace Adept {
struct GameTypeRounds { char pad_0[0xc4]; bool flag_c4; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 0051dc00
void Adept::GameTypeRounds::vf56() { flag_c4 = false; }
