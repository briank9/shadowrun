// STATUS: MATCH
// NAME: ErrorList_AddText
// DOES: [Debug] Adds a text to a list of error texts.
extern char g_00f10e58[];
struct Obj;
void __cdecl Debug_SetByteFormatted(Obj* self, unsigned fmt, unsigned value);

struct Obj {
  void ForwardTo8f100(unsigned* p);
};

// FUNCTION: 0048f120
void Obj::ForwardTo8f100(unsigned* p) {
  Debug_SetByteFormatted(this, ((int)g_00f10e58), *p);
}
