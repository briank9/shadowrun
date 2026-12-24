// STATUS: MATCH
// DOES: [Menus] Gives a row of the preferred maps its name and picture.
// NAME: CMapListPref::OnGetItemData
// List data callback: resolves item text/data for row index from the global menu's two tables.
struct MenuData {
  char pad_0[0x214];
  int count;            // +0x214
  char pad_218[0x4];
  int* table0;          // +0x21c
  char pad_220[0xc];
  int* table1;          // +0x22c
  char pad_230[0x50];
  bool active;          // +0x280
  int Count() const { return !active ? 0 : count; }
  int Get0(int i) const { return active ? table0[i] : 0; }
  int Get1(int i) const { return !active ? 0 : table1[i]; }
};
extern MenuData* g_menuData;

struct ItemReq {
  int index;
  int kind;
  int pad_8;
  int data;
};

// FUNCTION: 00439010
int __stdcall Menu_ResolveItemData(ItemReq* req, int* handled) {
  MenuData* m = g_menuData;
  if (req->index < m->Count()) {
    if (req->kind == 0)
      req->data = m->Get0(req->index);
    else if (req->kind == 1)
      req->data = m->Get1(req->index);
    *handled = 1;
  }
  return 0;
}
