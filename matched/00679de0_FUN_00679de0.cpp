// STATUS: MATCH (automatch: twin of 0051b3a0)
// Adept::Cinema::vf12: adds 0x18 to ecx and tail-jumps to 0x480840
void __fastcall Cinema_Target_69d260(void* self);
namespace Adept {
struct Cinema { void vf12(); };
}

// FUNCTION: 00679de0
void Adept::Cinema::vf12() { Cinema_Target_69d260((char*)this + 0x18); }
