// STATUS: MATCH
// DOES: [HUD] Draws a part of a picture and gets the place of the part from a table.
struct Table { void* GetIndexedEntry(int index); };

struct Quad {
  char pad_0[0x48];
  int index;
  void BuildFromParams(int a, int b, void* entry, int d, int e, int f, int g,
                       int h, int i, Table* table, float scale);
  void Forward(int a, int b, Table* table, int d, int e, int f, int g,
               int h, int i, float scale);
};

// FUNCTION: 0078ada0
void Quad::Forward(int a, int b, Table* table, int d, int e, int f, int g,
                   int h, int i, float scale) {
  void* entry = table->GetIndexedEntry(index);
  BuildFromParams(a, b, entry, d, e, f, g, h, i, table, scale);
}
