// STATUS: MATCH
// DOES: [Bots] Looks up the named areas of the map for the plans of the bot teams, if there are such plans.
// NAME: BotManager_ResolveMapAreas
// FUNCTION: 008b6990
struct Table {
  char pad_0[0x7c];
  int LookupIdValue2();
};
struct Collection {
  void ForEachSubset(int v);
};
struct Obj {
  char pad_0[0x170];
  Table table;
  Collection* coll;
  void Obj_FlushIfPending();
};

void Obj::Obj_FlushIfPending() {
  if (coll != 0) {
    int v = table.LookupIdValue2();
    coll->ForEachSubset(v);
  }
}
