// STATUS: 83.0% logic/regs match; shift loop base pointer bias differs (original this+16*(n+1) with disp -0x18.., ours this+16*n), same issue in EraseAt 0x65ef90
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

// FUNCTION: 0065f000
void SortedArr::Insert(const unsigned __int64& v, unsigned key, int extra)
{
  if (count == 20)
    EraseAt(FindBest());
  unsigned i = 0;
  while (i < count && e[i].key >= key)
    i++;
  for (unsigned k = count; k > i; k--) {
    Entry* d = &e[k];
    *d = d[-1];
  }
  e[i].extra = extra;
  e[i].key = key;
  e[i].val = v;
  ++count;
}
