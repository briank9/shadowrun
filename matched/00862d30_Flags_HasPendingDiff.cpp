// STATUS: MATCH
// DOES: [Weapons] Tells whether a weapon can be reloaded: its clip is not full and there are rounds in reserve.
// NAME: sr::Ammo::CanReload
// Flags_HasPendingDiff: two changed-bit counters (via the library call when the flag is set, else the
// xor of the two masks); if the first is non-zero, returns min(first, entryDiff - second) != 0.
int __stdcall Ordinal_5020(int a, int b, unsigned* out);

inline unsigned Diff(unsigned a, unsigned b) { return ~a & b | ~b & a; }

struct Entry { char pad_0[0x10]; unsigned f10; char pad_14[0x4c]; unsigned f60; };
struct Table { Entry* LookupByKey16(); };

struct Flags {
  char pad_0[0x1c];
  Table table;          // 0x1c
  char pad_20[0xc];
  unsigned f2c;
  bool b30;
  char pad_31[7];
  int f38, f3c;
  unsigned f40;
  unsigned f44;
  bool b48;
  char pad_49[7];
  int f50, f54;
  unsigned f58;
  bool HasPendingDiff();
};

// FUNCTION: 00862d30
bool Flags::HasPendingDiff() {
  unsigned v;
  unsigned a;
  if (b30) { Ordinal_5020(f38, f3c, &v); a = v; }
  else a = Diff(f40, f2c);
  unsigned b;
  if (b48) { Ordinal_5020(f50, f54, &v); b = v; }
  else b = Diff(f58, f44);
  if (a == 0) return false;
  Entry* e = table.LookupByKey16();
  unsigned r = Diff(e->f60, e->f10) - b;
  if (a < r) r = a;
  return r != 0;
}
