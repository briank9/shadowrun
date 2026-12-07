// STATUS: 32.7% zero-or-p value and the g_table load order differ from the original (ours loads the global into eax, original into edx)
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
  Table* t = g_table_1279a68;
  if (t->flags[idx] <= 0)
    t->out[idx] = v;
}
