// STATUS: MATCH
// NAME: Adept::Cinema::Contains
// DOES: [Game logic] Returns whether an object takes part in a cinema scene.
// Adept::Cinema::vf12: adds 0x18 to ecx and tail-jumps to 0x480840
void __fastcall Cinema_Target_480840(void* self);
namespace Adept {
struct Cinema { void vf12(); };
}

// FUNCTION: 0051b3a0
void Adept::Cinema::vf12() { Cinema_Target_480840((char*)this + 0x18); }
