// STATUS: 83.3% call to Debug_SetByteFormatted differs (linker call relocation; static-callee variant breaks the symbol); rest matches
struct Obj;
void __cdecl Debug_SetByteFormatted(Obj* self, unsigned fmt, unsigned value);

struct Obj {
  void ForwardTo8f100(unsigned* p);
};

// FUNCTION: 0048f120
void Obj::ForwardTo8f100(unsigned* p) {
  Debug_SetByteFormatted(this, 0xf10e58, *p);
}
