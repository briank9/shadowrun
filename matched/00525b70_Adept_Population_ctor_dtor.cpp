// STATUS: MATCH
// DOES: [Loading] Creates an empty group of level objects.
// NAME: Adept::Population::Population
// Adept::Population ctor: base(a) (0x46e410), three lists at +0xc/+0x1c/+0x2c (inline ctor, Buynode 0x46c750),
// two 8-byte values at +0x40/+0x48 zeroed then set from a global, ref-counted string at +0x50.
struct Base {
  int pad_4[2];
  Base(int a);                                      // 0x46e410
  virtual ~Base();
};

struct List {
  int al;
  void* head;
  int size;
  int mark;
  void* Buynode();                                  // 0x46c750
  List() { head = Buynode(); size = 0; mark = -1; }
  ~List();
};

struct RefBuf {
  int data;
  ~RefBuf();
};

struct Pair8 { int a, b; };
extern Pair8 g_pair;                                // 0x1277b08

namespace Adept {
struct Population : Base {
  List m_0c;
  List m_1c;
  List m_2c;
  int pad_3c;
  Pair8 m_40;
  Pair8 m_48;
  RefBuf m_50;
  Population(int a);
  virtual ~Population();
};

// FUNCTION: 00525b70
Population::Population(int a) : Base(a) {
  m_40.a = 0;
  m_40.b = 0;
  m_48.a = 0;
  m_48.b = 0;
  m_50.data = 0;
  m_40.a = g_pair.a;
  m_40.b = g_pair.b;
  m_48.a = g_pair.a;
  m_48.b = g_pair.b;
}
}
