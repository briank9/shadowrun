// STATUS: 97.4% original returns the cleared-low-byte value with `xor al,al`; ours `xor eax,eax` (return 0 form)
struct Encounter { virtual unsigned vf42(); };
struct MoverAI : Encounter { unsigned vf42(); };
extern int* g_obj;                                     // DAT_0127905c
typedef unsigned (__thiscall *Fn90)(void*);

// FUNCTION: 005bdb30
unsigned MoverAI::vf42() {
  if (g_obj != 0) {
    unsigned r = ((Fn90)(*(void***)g_obj)[36])(g_obj);
    if ((char)r != 0) return 0;
  }
  return Encounter::vf42();
}
