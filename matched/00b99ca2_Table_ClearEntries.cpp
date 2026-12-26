// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees all entries of a text table.
// NAME: XuiStringTable_Clear
void __stdcall SafeFree_Object(unsigned p);

struct Table {
  unsigned count;     // 0x00
  unsigned f4;        // 0x04
  unsigned data;      // 0x08
  void FreeTriplePtrs(unsigned i);
  void ClearEntries();
};

// FUNCTION: 00b99ca2
void Table::ClearEntries()
{
  if (data != 0) {
    unsigned i = 0;
    if (count > 0) {
      do {
        FreeTriplePtrs(i);
        i = i + 1;
      } while (i < count);
    }
    SafeFree_Object(data);
    data = 0;
  }
  f4 = 0;
  count = 0;
}
