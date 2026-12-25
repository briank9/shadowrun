// STATUS: MATCH (automatch: twin of 0051b3a0)
// DOES: [Network] Adds a found match to the list at offset 0x18 or brings its entry up to date.
// Adept::Cinema::vf12: adds 0x18 to ecx and tail-jumps to 0x480840
void __fastcall Cinema_Target_69d530(void* self);
namespace Adept {
struct Cinema { void vf12(); };
}

// FUNCTION: 00679dc0
void Adept::Cinema::vf12() { Cinema_Target_69d530((char*)this + 0x18); }
