// STATUS: MATCH
// DOES: [Menus] Tells a menu list how many maps there are; 0 when the data is not ready.
// List count callback for the same data as Menu_ResolveItemData (00439010).
struct MenuData {
  char pad_0[0x214];
  int count;
  char pad_218[0x280 - 0x218];
  bool active;

  int Count() const { return !active ? 0 : count; }
};
extern MenuData* g_menuData;

struct CountReq {
  int kind;
  int count;
};

// FUNCTION: 004390a0
int __stdcall Settings_ReadOptionalValue(CountReq* req, int* handled) {
  req->count = g_menuData->Count();
  *handled = 1;
  return 0;
}
