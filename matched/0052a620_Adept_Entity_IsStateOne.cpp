// STATUS: MATCH
// Adept::Entity::IsStateOne: true when the state dword at +0x78 equals 1
// The if/return-true form gives the original's cmp + sete al (no xor eax,eax first).
namespace Adept {
struct Entity { char pad_0[0x78]; int state_78; bool IsStateOne(); };
}

// FUNCTION: 0052a620
bool Adept::Entity::IsStateOne() { if (state_78 == 1) return true; return false; }
