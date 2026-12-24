// STATUS: MATCH
// DOES: [AI] Checks the cell of an AI map node, unless the node is switched off.
// NAME: gaia::AIMap::Grid::CheckNodeCell
struct Target {
  bool Query(int, void*, void*);
  char data[56];
};
struct Record {
  Target targets[16];
  int field380;
};
struct Table {
  char pad[0x18];
  Record* records;
};
struct Manager {
  char pad[0x3c0];
  Table** table;
};
extern Manager* g_manager;
extern int g_context;
struct Owner {
  void* vtable;
  void* state;
  char pad[0x154];
  bool disabled;
};
struct Params {
  char pad[8];
  int slot, target, value;
};
extern void sub_5e8da0(void*, Params*);
struct Ai {
  char pad[0x20];
  short* indices;
  bool QueryTargetIfEnabled(Owner*, void*, Params*);
};

// FUNCTION: 005db430
bool Ai::QueryTargetIfEnabled(Owner* owner, void* out, Params* params) {
  sub_5e8da0(owner->state, params);
  if (owner->disabled)
    return false;
  int target = params->target;
  int value = params->value;
  Record& record = (*g_manager->table)->records[indices[params->slot]];
  return record.targets[target].Query(value, out, &g_context);
}
