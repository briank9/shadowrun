// STATUS: MATCH
// DOES: [AI] Adds 1 to the 32-bit value at offset 0xb0 of the object.
// Adept::GameTypeRounds::vf5B: increments the dword at +0xb0
namespace Adept {
struct GameTypeRounds { char pad_0[0xb0]; int counter_c8; void vf56(); void vf5B(); void vf5E(); };
}

// FUNCTION: 005c6500
void Adept::GameTypeRounds::vf5B() { counter_c8++; }
