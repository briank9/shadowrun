// STATUS: MATCH
// DOES: [Menus] Sorts a list of match types for the menus by order number and name.
// NAME: sr::ShellData::SortMatchTypes
// Selection-style sort of the Item* vector at +0x7c by Item_Less (0x743cb0).
struct Item;
bool Item_Less(Item* a, Item* b);      // 0x743cb0

struct ItemVec {
  Item** first;
  Item** last;
  Item** end;
  int size() const { return first == 0 ? 0 : last - first; }
  Item*& operator[](int i) { return first[i]; }
};

struct Owner {
  char pad_0[0x78];
  int pad_78;
  ItemVec items;                       // +0x7c
  void SortItems();
};

// FUNCTION: 00744000
void Owner::SortItems() {
  int n = items.size();
  for (int i = 0; i < n - 1; i++) {
    for (int j = i + 1; j < n; j++) {
      if (!Item_Less(items[i], items[j])) {
        Item* t = items[i];
        items[i] = items[j];
        items[j] = t;
      }
    }
  }
}
