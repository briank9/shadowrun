// STATUS: 38.6% structure/instructions match; n is held as char in cl (orig: movzx into esi, t in ecx), so t/e/n registers rotate. int n gives lea instead of in-place add x3 and swaps ka/kb regs
// FLAGS: /O2 /Gy /arch:SSE2
struct Entry {
  unsigned char a;
  unsigned char b;
  unsigned short pad;
  unsigned char off[4];
};

struct Table {
  short s0;
  unsigned char n;
  char pad;
  Entry e[1];
  short Get(unsigned int cnt, unsigned char off) const { return *(const short*)((const char*)&e[cnt] + (off >> 3)); }
};

struct Raw { int lo, hi; };

struct Key {
  short k[4];
  unsigned char ka;
  unsigned char kb;
};

// FUNCTION: 00b0d030
bool Table_FindAndMoveToFront(Table* t, const Key* key)
{
  unsigned int i = 0;
  unsigned char n = t->n;
  if (n > 0) do {
    Entry* e = &t->e[i];
    if (key->ka == e->a && key->kb == e->b) {
      int total = key->kb + key->ka;
      if (key->k[0] == t->Get(n, e->off[0]) &&
          key->k[1] == t->Get(n, e->off[1]) &&
          (total <= 2 || key->k[2] == t->Get(n, e->off[2])) &&
          (total <= 3 || key->k[3] == t->Get(n, e->off[3]))) {
        if (i > 0) {
          Raw* r = (Raw*)t->e;
          Raw tmp = r[i];
          r[i] = r[0];
          r[0] = tmp;
        }
        return true;
      }
    }
    i++;
    n = t->n;
  } while (i < n);
  if (key->ka == 1 || key->kb == 1) {
    for (unsigned int j = 0; j < n; j++) {
      Entry* e = &t->e[j];
      if ((key->ka == 1 && e->a == 1 && t->Get(n, e->off[0]) == key->k[0]) ||
          (key->kb == 1 && e->b == 1 && t->Get(n, e->off[e->a]) == key->k[key->ka])) {
        e->b = 0;
        e->a = 0;
        return false;
      }
    }
  }
  return false;
}
