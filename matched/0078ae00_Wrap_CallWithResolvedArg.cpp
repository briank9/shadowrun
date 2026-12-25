// STATUS: MATCH
// DOES: [HUD] Draws a part of a picture with a given size factor and gets the place of the part from a table.
struct Table { void* GetIndexedEntry(int index); };

struct Quad {
  char pad_0[0x48];
  int index;
  void Build(int a, int b, int c, int d, int e, int f, int g, int h,
             void* entry, Table* table, float scale);
  void CallWithResolvedArg(int a, int b, int c, int d, int e, int f, int g, int h,
                           Table* table, float scale);
};

// FUNCTION: 0078ae00
void Quad::CallWithResolvedArg(int a, int b, int c, int d, int e, int f, int g, int h,
                               Table* table, float scale) {
  void* entry = table->GetIndexedEntry(index);
  Build(a, b, c, d, e, f, g, h, entry, table, scale);
}
