// STATUS: MATCH twin of 00528460
// DOES: [Animation] Saves an attachment point that carries a number.
// NAME: Adept::ScalarSite::Save
// ported from sister vf02 serializers (e.g. 00832740): the size-word writer is the BASE class vf02 (thiscall), not a stdcall
// Adept::ScalarSite::vf02(stream, obj): WriteSizeWord(stream, obj) (stdcall); if obj->+0xc <= 0 write the string at +0x48
// and call the stream's virtual slot 7 with (this+0x10, 0x30).
typedef void (__thiscall *VF2)(void* self, void* p, int n);
struct BaseState { void vf02(int* s, int* v); };
void __cdecl Stream_WriteString(int* s, void* str);

namespace Adept {
struct ScalarSite : BaseState {
  char pad_0[0x10];
  char f10[0x38];
  char f48[1];
  void vf02(int* s, int* p3);
};
}

// FUNCTION: 00528be0
void Adept::ScalarSite::vf02(int* s, int* p3) {
  BaseState::vf02(s, p3);
  if (p3[3] <= 0) {
    Stream_WriteString(s, f48);
    ((VF2)((*(void***)s)[7]))(s, f10, 0x30);
  }
}
