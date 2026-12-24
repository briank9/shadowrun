// STATUS: MATCH
// DOES: [HUD] Buy screen: keeps the selection inside the list of the open page; beyond one end it goes on at the other.
// NAME: sr::HUDBuy::WrapSelection
struct Elem30 { int d[12]; };
template<class T> struct Vec {
  T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : last - first; }
};
struct CountList { int d; int Count(); };
struct Level;
struct Table {
  Level* FindLevelEntry(int* key);
  int CountInactive(Level* l);
};
extern Table* g_levelTable;
struct Param { char pad[0x128]; int key; };

struct Timer {
  char pad[0xe0];
  int cur;
  int mode;
  char pad2[0x188 - 0xe8];
  Vec<Elem30> vec;
  char pad3[0x19c - 0x194];
  CountList listA;
  char pad4[0x1b4 - 0x1a0];
  CountList listB;
  bool StepState(Param* p);
};

// FUNCTION: 00921950
bool Timer::StepState(Param* p) {
  int old = cur;
  switch (mode) {
  case 0:
    if (old < 0) cur = 3;
    if (cur >= 4) cur = 0;
    break;
  case 4: {
    Table* t = g_levelTable;
    int n = t->CountInactive(t->FindLevelEntry(&p->key));
    if (cur < 0) cur = n - 1;
    if (cur >= n) cur = 0;
    break;
  }
  case 1: {
    int n = vec.size();
    if (old < 0) cur = n - 1;
    if (cur >= n) cur = 0;
    break;
  }
  case 2: {
    int n = listA.Count();
    if (old < 0) cur = n - 1;
    if (cur >= n) cur = 0;
    break;
  }
  case 3: {
    int n = listB.Count();
    if (old < 0) cur = n - 1;
    if (cur >= n) cur = 0;
    break;
  }
  }
  return old == cur;
}
