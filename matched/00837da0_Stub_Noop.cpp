// STATUS: MATCH
// DOES: [AI] Reads the entry of the table at 0x11e8cf0 with the number in the lowest 16 bits at offset 0x20 and does nothing with it.
// FUNCTION: 00837da0
struct TableEntry { unsigned a; unsigned b; };
extern TableEntry g_table_11e8cf0[];

struct Owner {
  char pad_0[0x20];
  unsigned field_20;
  void Stub_Noop();
};

void Owner::Stub_Noop() {
  unsigned idx = field_20 & 0xffff;
  volatile TableEntry* q = &g_table_11e8cf0[idx];
  unsigned a = q->a;
  unsigned b = q->b;
  volatile TableEntry e;
  e.a = a;
  e.b = b;
}
