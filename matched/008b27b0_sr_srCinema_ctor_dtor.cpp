// STATUS: MATCH
// DOES: [Camera] Creates a cut scene.
// NAME: sr::srCinema::srCinema
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  char pad_0c[9];
  char isnil;
};

struct Tree70 {
  char alloc[4];
  Node* head;     // +0x04
  int size;       // +0x08
  int f0c;        // +0x0c
  int f10;        // +0x10
  Node* Buynode();          // 0x8b0680
  Tree70() {
    head = Buynode();
    head->isnil = 1;
    head->parent = head;
    head->left = head;
    head->right = head;
    size = 0;
    f0c = 0;
    f10 = 0;
  }
  ~Tree70();
};

struct Member88 {
  Member88();               // 0x56cd70
  ~Member88();
  int d[8];
};

struct Pair8 {
  int a;
  int b;
  Pair8() : a(0), b(0) {}
};

extern Pair8 g_pair;        // 0x1277b08

namespace gaia {
struct gaiaCinema {
  gaiaCinema(int a);        // 0x58b9b0
  virtual ~gaiaCinema();
  int d[0x70 / 4 - 1];
};
}

namespace sr {
struct srCinema : gaia::gaiaCinema {
  Tree70 tree_70;
  int field_84;
  Member88 m_88;
  Pair8 p_a8;
  Pair8 p_b0;
  Pair8 p_b8;
  int pad_c0[(0xd8 - 0xc0) / 4];
  bool field_d8;
  srCinema(int a);
};

// FUNCTION: 008b27b0
srCinema::srCinema(int a) : gaia::gaiaCinema(a) {
  field_84 = 0;
  p_b0 = g_pair;
  p_b8 = g_pair;
  field_d8 = false;
}
}
