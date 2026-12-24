// STATUS: MATCH
// DOES: [Network] Tells whether a machine is in the table of known machines.
// NAME: Netlib::MachineTable::Contains
struct Key { unsigned pad[0x11]; unsigned a, b, c; };
struct Table {
  unsigned count;
  __declspec(noinline) unsigned* FindMatchingEntry(unsigned* out, Key* k) {
    unsigned n = count;
    unsigned i = 0;
    *out = 0x80000000u;
    if (n != 0) {
      unsigned* p = (unsigned*)this + 0x34;
      while (p[-1] != k->a || p[0] != k->b || p[1] != k->c) {
        i++;
        p += 0x14;
        if (n <= i) return out;
      }
      *out = i;
    }
    return out;
  }
  bool Check(Key* k);
};

// FUNCTION: 00662fd0 ?Check@Table@@QAE_NPAUKey@@@Z
bool Table::Check(Key* k) {
  Key* p = k;
  unsigned* r = FindMatchingEntry((unsigned*)&k, p);
  return *r != 0x80000000u;
}
