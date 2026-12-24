// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Tells the list of preferred match types how many rows it has and sets their check marks.
// NAME: CGameTypeListPref::OnGetItemCount
#define _SECURE_SCL 0
#include <vector>
struct Table {
  char pad[12];
  std::vector<int> keys;
  std::vector<unsigned>& Lookup(const int&);
};
struct Item {
  char pad[0x20c];
  Table table;
  char pad228[0x10];
  std::vector<bool> bits;
  char pad24c[0x34];
  bool active;
  int Count(int row) {
    if (!active)
      return 0;
    return table.Lookup(table.keys[row]).size();
  }
  void Update(int, int);
};
extern Item* g_item;
struct Result { int field, count; };
struct Owner {
  char pad[8];
  int row;
  int Populate(Result*, int*);
};

// FUNCTION: 0043c940
int Owner::Populate(Result* out, int* status) {
  int count = g_item->Count(row);
  for (int i = 0; i < count; ++i)
    g_item->Update(row, i);
  out->count = count;
  *status = 1;
  return 0;
}
