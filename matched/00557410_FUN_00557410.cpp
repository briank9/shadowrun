// STATUS: MATCH
// DOES: [Rendering] Returns a texture from the table of the snapshot (offset 0x2f0), or from the global table when that entry is empty.
// thiscall(index): arr[index] of this->table (+0x2f0); if that entry is 0, fall back to the global owner's table.
struct Owner_00557410 { unsigned* arr; };
extern Owner_00557410* g_owner_00557410;
struct Holder_00557410 {
  char pad_0[0x2f0];
  unsigned* arr;   // +0x2f0
  unsigned Get(int index);
};

// FUNCTION: 00557410
unsigned Holder_00557410::Get(int index) {
  unsigned v = arr[index];
  if (v == 0) v = g_owner_00557410->arr[index];
  return v;
}
