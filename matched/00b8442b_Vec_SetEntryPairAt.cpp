// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Writes a key and a value (8 bytes) to a given place of a list.
// NAME: XuiStringMap8_StoreAt
struct Ent12 { unsigned v[3]; };
struct Ent8 { unsigned v[2]; };

struct EntryPairs {
  Ent12* p12;
  Ent8* p8;
  void SetEntryPairAt(int idx, const Ent12* a, const Ent8* b);
};

// FUNCTION: 00b8442b
void EntryPairs::SetEntryPairAt(int idx, const Ent12* a, const Ent8* b)
{
  Ent12* d12 = p12 + idx;
  if (d12 != 0)
    *d12 = *a;
  Ent8* d8 = p8 + idx;
  if (d8 != 0)
    *d8 = *b;
}
