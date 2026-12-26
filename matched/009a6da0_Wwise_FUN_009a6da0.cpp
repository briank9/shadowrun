// STATUS: MATCH (automatch: twin of 0051b3a0)
// DOES: [Audio] Calls Wwise_Ctor_ZeroAudioObject (009a6aa0) on the part at +0x18 of the object.
// NAME: Wwise_Call_Wwise_Ctor_ZeroAudioObject_009a6da0
// Adept::Cinema::vf12: adds 0x18 to ecx and tail-jumps to 0x480840
void __fastcall Cinema_Target_9a6aa0(void* self);
namespace Adept {
struct Cinema { void vf12(); };
}

// FUNCTION: 009a6da0
void Adept::Cinema::vf12() { Cinema_Target_9a6aa0((char*)this + 0x18); }
