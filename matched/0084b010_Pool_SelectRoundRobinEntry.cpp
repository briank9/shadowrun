// STATUS: MATCH
// Picks a random entry among those with the fewest handles and adds the target to it; keeps the old choice for 2.5 s.
// Owner holds a vector<Entry*> at +0x3ac; each Entry has a std::list of handles at +0xc (sister: 00846d60).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Gives a bot the place of the squad with the fewest bots, picked by chance among equals.
// NAME: sr::srSquad::PickLeastUsedPlace
#define _SECURE_SCL 0
#include <list>
struct Target { int pad_0; unsigned handle; };
struct HRef {
  unsigned h;
  HRef(Target* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct HList : std::list<HRef> {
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
  if (!(g_clock->time - *lastTime > 2.5)) {
    Entry** e = last;
    for (Entry** it = first; it != e; ++it)
      if ((*it)->list.Contains(t)) return *it;
  }
  int cnt = 0;
  Entry** end = last;
  for (Entry** it = first; it != end; ++it) {
    if ((*it)->list.Contains(t)) (*it)->list.Remove(t);
    int n = (*it)->list.Count();
    if (n < best) best = n;
  }
  for (Entry** it = first; it != end; ++it)
    if ((*it)->list.Count() == best) cnt++;
  int r = Rand_NextWord() % cnt;
  for (Entry** it = first; it != end; ++it) {
    int c = (*it)->list.Count();
    // both arms are identical and get merged: the extra uses keep best (not this) in a callee-saved register
    if (best > 0) {
      if (c == best) r--;
    } else {
      if (c == best) r--;
    }
    if (r < 0) { end = it; break; }
  }
  HList& l = (*end)->list;
  l.push_back(HRef(t));
  *lastTime = g_clock->time;
  return *end;
}
