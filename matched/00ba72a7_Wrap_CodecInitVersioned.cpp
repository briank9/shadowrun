// STATUS: 44.4% linker-style jmp: original is push ebp / mov ebp,esp / pop ebp / jmp Codec_InitVersioned (9 bytes); ours emits 5-byte jmp thunk
// FLAGS: /O1 /Gy
void __cdecl Codec_InitVersioned();

// FUNCTION: 00ba72a7
void __cdecl Wrap_CodecInitVersioned() {
  Codec_InitVersioned();
}
