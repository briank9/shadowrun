// STATUS: MATCH
// NAME: CXUICreditsList::OnInit
// DOES: [Menus] Sets up the list of the credits screen and remembers it.
// Global_StoreThisSetOutFlag: stores this into a global, sets *out = 1, returns 0 (thiscall, two stack args).
extern int DAT_011e84bc;

struct Thing {
  int Global_StoreThisSetOutFlag(int unused, int* out);
};

// FUNCTION: 0045d380
int Thing::Global_StoreThisSetOutFlag(int unused, int* out) {
  DAT_011e84bc = (int)this;
  *out = 1;
  return 0;
}
