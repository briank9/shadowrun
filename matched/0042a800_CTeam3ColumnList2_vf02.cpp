// STATUS: MATCH
// NAME: CTeam3ColumnList2::OnInit
// DOES: [Menus] Sets up the second team list of the lobby: marks it as the list of the second team.
// Sets a byte flag at +0x50 to true, then tail-jumps to the base CXUIMultiColDisplayList::vf02 (0x00427a00).
// FUNCTION: 0042a800
struct CXUIMultiColDisplayList {
  int vf02(int a, int b);
};

struct CTeam3ColumnList2 : CXUIMultiColDisplayList {
  char pad_0[0x50];
  bool field_50;
  int vf02(int a, int b);
};

int CTeam3ColumnList2::vf02(int a, int b) {
  field_50 = true;
  return CXUIMultiColDisplayList::vf02(a, b);
}
