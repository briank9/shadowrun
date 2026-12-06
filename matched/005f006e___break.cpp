// STATUS: 0.0% int3 padding byte, not a real function (exe size table says 0 bytes); ours emits a single 0xCC
// FUNCTION: 005f006e
__declspec(naked) void __break(void) {
  __asm _emit 0xCC
}
