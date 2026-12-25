// STATUS: MATCH
// DOES: [Menus] Sets or clears the mark of the map with the given place in the list of a game type.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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
  void SetEnabledFlagBit(int, int, bool);
};

// FUNCTION: 0043c700
void Item::SetEnabledFlagBit(int row, int column, bool enabled) {
  if (active)
    bits[table.Lookup(table.keys[row])[column]] = !enabled;
}
