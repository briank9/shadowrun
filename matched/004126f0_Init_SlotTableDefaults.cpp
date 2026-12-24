// STATUS: MATCH
// DOES: [Menus] Creates the settings of the match browser with 50 places for found matches, all switched on.
// NAME: GameBrowserData_Construct
extern "C" void* __cdecl memset(void* dest, int value, unsigned size);

struct Slot { bool enabled; char data[9]; };

struct SlotTable {
  int type;
  char pad_4[0xccb4 - 4];
  int mode;
  Slot slots[50];
  char pad_ceac[0x269a0 - 0xccb8 - sizeof(Slot) * 50];
  bool enabled;
  char pad_269a1[9];
  wchar_t name[260];
  SlotTable();
};

// FUNCTION: 004126f0
SlotTable::SlotTable() {
  type = 2;
  mode = 4;
  Slot* p = slots;
  for (int i = 49; i >= 0; ++p, --i)
    p->enabled = true;
  enabled = true;
  memset(name, 0, sizeof(name));
}
