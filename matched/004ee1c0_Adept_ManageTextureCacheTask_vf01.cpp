// STATUS: MATCH
// NAME: Adept::ManageTextureCacheTask::Run
// DOES: [Rendering] Work step of the task for the texture store; it does nothing in this version.
// Adept::ManageTextureCacheTask::vf01: calls a helper on this (0x545820), returns false
namespace Adept {
struct ManageTextureCacheTask { bool vf01(); };
}
void __fastcall TextureCacheTask_Helper_545820(void* self);

// FUNCTION: 004ee1c0
bool Adept::ManageTextureCacheTask::vf01() { TextureCacheTask_Helper_545820(this); return false; }
