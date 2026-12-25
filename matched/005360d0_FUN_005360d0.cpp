// STATUS: MATCH (automatch: twin of 0046b540)
// DOES: [Data] Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function of the class with it.
// TestNode::vf01: looks a2 up in the global table through an empty helper object (placed in a dead arg slot),
// then forwards (a1, index, a3) to a member.
extern int g_table;                                    // DAT_011e8cec
struct Finder { int Find(int key, int table); };

struct TestNode {
  void Handle(int a, int idx, int c);
  void vf01(int a1, int a2, int a3);
};

// FUNCTION: 005360d0
void TestNode::vf01(int a1, int a2, int a3) {
  Finder f;
  Handle(a1, f.Find(a2, g_table), a3);
}
