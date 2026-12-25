// STATUS: MATCH
// NAME: CTeam3ColumnList1::OnInit
// DOES: [Menus] Sets up the first team list of the lobby: marks it as the list of the first team.
// Clears a byte flag at +0x50, then tail-jumps to the base CXUIMultiColDisplayList::vf02 (0x00427a00).
// FUNCTION: 0042a7f0
struct CXUIMultiColDisplayList {
  int vf02(int a, int b);
};

struct CTeam3ColumnList1 : CXUIMultiColDisplayList {
  char pad_0[0x50];
  bool field_50;
  int vf02(int a, int b);
};

int CTeam3ColumnList1::vf02(int a, int b) {
  field_50 = false;
  return CXUIMultiColDisplayList::vf02(a, b);
}
