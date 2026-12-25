// STATUS: MATCH
// DOES: [Game modes] Adds 1 to the 32-bit value at offset 0xc8 of the object; virtual function 91 of Adept::GameTypeRounds and 1 more class.
// Adept::GameTypeRounds::vf5B: increments the dword at +0xc8
namespace Adept {
struct GameTypeRounds { char pad_0[0xc8]; int counter_c8; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 0051dc30
void Adept::GameTypeRounds::vf5B() { counter_c8++; }
