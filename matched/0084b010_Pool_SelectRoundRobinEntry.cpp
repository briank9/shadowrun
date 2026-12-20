// STATUS: PARTIAL (25.4%)
// STATUS: 25.1% logic complete; register allocation differs (orig: best in ebx, `this` spilled, end in ebp; ours enregisters this). Variants with best declared after the first loop get this spilled but swap ebx/ebp (19%).
// Owner holds a vector<Entry*> at +0x3ac; each Entry has a std::list of handles at +0xc (sister: 00846d60).
struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;
  int size;
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                                           // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
  bool Contains(Target* t);     // 0x480840
  int Count();                  // 0x4808c0
  void Remove(Target* t);       // 0x480b20
};
struct Entry { int pad_0[3]; HList list; };
struct Clock { char pad_0[0x30]; double time; };
extern Clock* g_clock;
int Rand_NextWord();

struct Owner {
  char pad_0[0x3b0];
  Entry** first;
  Entry** last;
  Entry* Select(Target* t, double* lastTime);
};

// FUNCTION: 0084b010
Entry* Owner::Select(Target* t, double* lastTime) {
  int best = 0x7fffffff;
  if (g_clock->time - *lastTime <= 2.5) {
    for (Entry** it = first; it != last; ++it)
      if ((*it)->list.Contains(t)) return *it;
  }
  int cnt = 0;
  for (Entry** it = first; it != last; ++it) {
    if ((*it)->list.Contains(t)) (*it)->list.Remove(t);
    int n = (*it)->list.Count();
    if (n < best) best = n;
  }
  for (Entry** it = first; it != last; ++it)
    if ((*it)->list.Count() == best) cnt++;
  int r = Rand_NextWord() % cnt;
  Entry** it = first;
  for (; it != last; ++it) {
    if ((*it)->list.Count() == best) r--;
    if (r < 0) break;
  }
  (*it)->list.push_back(HRef(t));
  *lastTime = g_clock->time;
  return *it;
}
