// STATUS: MATCH
// NAME: CXUIPartyList::OnGetItemText
// DOES: [Menus] Answers the menu message that asks for the text of an entry of the party list.
struct Class {
  char pad_0[0xc];
  int f0c;
  int ComputeSlotPtr(int* a, int* b);
};
// FUNCTION: 0043d820
int Class::ComputeSlotPtr(int* a, int* b) {
  a[3] = a[0] * 0x418 + f0c;
  *b = 1;
  return 0;
}
