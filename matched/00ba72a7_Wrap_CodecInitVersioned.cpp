// STATUS: 0.0% linker-style jmp: the original is push ebp / mov ebp,esp / pop ebp / jmp Codec_InitVersioned (9 bytes); our build only emits the 5-byte jmp thunk, no frame, for /O1 /O2 /Oy-
// FLAGS: /O1 /Gy
// Wrap_CodecInitVersioned: forwards to Codec_InitVersioned (original has a push ebp frame, a jmp
// target inside DestroyPool).
void __cdecl Codec_InitVersioned();

// FUNCTION: 00ba72a7
void __cdecl Wrap_CodecInitVersioned() {
  Codec_InitVersioned();
}
