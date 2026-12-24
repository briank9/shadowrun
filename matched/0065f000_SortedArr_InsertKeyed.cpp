// STATUS: MATCH
// DOES: [Network] Adds a result of the bandwidth test to a sorted list of the last 20 and drops the oldest one.
// NAME: BandwidthResults_Insert
// NOTE: the shift loop is written with an integer cursor (p -= 16), which gives sub eax,10 instead of add eax,-10.
struct Entry {
  unsigned __int64 val;   // +0x0
  unsigned key;           // +0x8
  int extra;              // +0xc
  Entry& operator=(const Entry& o) {
    ((unsigned*)&val)[0] = ((const unsigned*)&o.val)[0];
    ((unsigned*)&val)[1] = ((const unsigned*)&o.val)[1];
    key = o.key;
    extra = o.extra;
    return *this;
  }
};

struct SortedArr {
  unsigned count;         // +0x0
  Entry e[20];            // +0x8
  unsigned FindBest();
  void EraseAt(unsigned idx);
  void Insert(const unsigned __int64& v, unsigned key, int extra);
};

unsigned SortedArr::FindBest()
{
  unsigned best = 0;
  for (unsigned i = 1; i < count; i++) {
    if (e[i].val < e[best].val)
      best = i;
  }
  return best;
}

void SortedArr::EraseAt(unsigned idx)
{
  for (unsigned i = idx + 1; i < count; i++)
    e[i - 1] = e[i];
  --count;
}

#define W(p, n) (((unsigned*)(p))[n])
// FUNCTION: 0065f000
void SortedArr::Insert(const unsigned __int64& v, unsigned key, int extra)
{
  if (count == 20)
    EraseAt(FindBest());
  unsigned i = 0;
  while (i < count && e[i].key >= key)
    i++;
  if (count > i) {
    unsigned p = (unsigned)this + (count + 1) * 16;
    unsigned n = count - i;
    do { W(p, -2) = W(p, -6); W(p, -1) = W(p, -5); W(p, 0) = W(p, -4); W(p, 1) = W(p, -3); p -= 16; } while (--n);
  }
  e[i].extra = extra;
  e[i].key = key;
  e[i].val = v;
  ++count;
}
