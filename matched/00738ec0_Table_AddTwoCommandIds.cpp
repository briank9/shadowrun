// STATUS: MATCH
// DOES: [Network] Limits a quick match search to matches of the right type and mode.
// NAME: QuickMatch_SetSearchContexts
struct Command {
  unsigned id;
  int flag;
};

struct Table {
  char pad[0x98];
  unsigned short count;
  Command commands[2];

  void Add(unsigned id, int flag) {
    commands[count].id = id;
    commands[count].flag = flag;
    ++count;
  }
  void Table_AddTwoCommandIds();
};

// FUNCTION: 00738ec0
void Table::Table_AddTwoCommandIds() {
  count = 0;
  Add(0x800a, 1);
  Add(0x800b, 0);
}
