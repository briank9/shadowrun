// STATUS: MATCH
// DOES: [Data] Deletes the setting with a given name.
// NAME: ConfigPage::RemoveByName
// FUN_00493c20 (00493c20)
extern "C" void __stdcall f_466680(void* p, void* g);
extern void* g_011e86d8;
struct Item {
  void f_494800();
};
struct Map {
  int f_493aa0(int key);
};
struct Obj {
  unsigned char* m_0;
  int pad;
  Map m_8;
  int pad2;
  Item** m_10;
  void remove(int key) {
    int idx = m_8.f_493aa0(key);
    if (idx != -1) {
      Item* it = m_10[idx];
      if (it) {
        it->f_494800();
        f_466680(it, g_011e86d8);
      }
      m_10[idx] = 0;
      *m_0 = 1;
    }
  }
};
// FUNCTION: 00493c20 ?remove@Obj@@QAEXH@Z
void fn(Obj* o, int k) { o->remove(k); }
