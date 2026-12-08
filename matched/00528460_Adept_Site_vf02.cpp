// STATUS: 78.3% stream and this swap registers (original keeps this in esi, stream in edi); local-copy variants did not change it
// Adept::Site::vf02(stream, obj): WriteSizeWord(stream, obj) (stdcall); if obj->+0xc <= 0 write the string at +0x48
// and call the stream's virtual slot 7 with (this+0x10, 0x30).
typedef void (__thiscall *VF2)(void* self, void* p, int n);
void __stdcall Serialize_WriteSizeWord(int* s, int* v);
void __cdecl Stream_WriteString(int* s, void* str);

namespace Adept {
struct Site {
  char pad_0[0x10];
  char f10[0x38];
  char f48[1];
  void vf02(int* s, int* p3);
};
}

// FUNCTION: 0x00528460
void Adept::Site::vf02(int* s, int* p3) {
  Serialize_WriteSizeWord(s, p3);
  if (p3[3] <= 0) {
    Stream_WriteString(s, f48);
    ((VF2)((*(void***)s)[7]))(s, f10, 0x30);
  }
}
