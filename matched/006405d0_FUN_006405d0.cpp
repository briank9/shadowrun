// STATUS: MATCH (automatch: twin of 0051b3a0)
// DOES: [Network] Copies a network address to offset 0x18, without its text form.
// Adept::Cinema::vf12: adds 0x18 to ecx and tail-jumps to 0x480840
void __fastcall Cinema_Target_454d40(void* self);
namespace Adept {
struct Cinema { void vf12(); };
}

// FUNCTION: 006405d0
void Adept::Cinema::vf12() { Cinema_Target_454d40((char*)this + 0x18); }
