// STATUS: MATCH (automatch: twin of 0051b3a0)
// DOES: [Files] Lets go of the object behind the reference at offset 0x18.
// Adept::Cinema::vf12: adds 0x18 to ecx and tail-jumps to 0x480840
void __fastcall Cinema_Target_402cf0(void* self);
namespace Adept {
struct Cinema { void vf12(); };
}

// FUNCTION: 0049b320
void Adept::Cinema::vf12() { Cinema_Target_402cf0((char*)this + 0x18); }
