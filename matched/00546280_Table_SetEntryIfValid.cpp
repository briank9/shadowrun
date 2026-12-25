// STATUS: MATCH (global read directly at the use (no hoisted local))
// DOES: [Rendering] Puts a loaded texture, or none, into the global table of textures (0x1279a68), unless the entry is locked.
struct Rec {
  char pad_0[0x40];
  int a;
  int b;
};
struct Table {
  Rec** out;
  char pad_4[4];
  int* flags;
};
extern Table* g_table_1279a68;

// FUNCTION: 00546280
void Table_SetEntryIfValid(Rec* p, int idx) {
  Rec* v;
  if (p == 0 || (p->a == 0 && p->b == 0))
    v = 0;
  else
    v = p;
  if (g_table_1279a68->flags[idx] <= 0)
    g_table_1279a68->out[idx] = v;
}
