// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gets one memory block for the keys of a timeline track and the property values of each key.
// NAME: XuiKeyTable_Alloc
struct Variant { int data[5]; };
struct Record {
  int data[6];
  Variant *cells;
};
void *__stdcall Alloc(unsigned bytes);
void __stdcall InitRecord(Record *);
void __stdcall InitVariant(Variant *);

// FUNCTION: 00b9a6c7
Record *__stdcall Table_AllocGridRecords(int rows, int columns, Variant **out) {
  Record *table = (Record *)Alloc((columns * sizeof(Variant) + sizeof(Record)) * rows);
  if (!table)
    return 0;
  Variant *cell = (Variant *)(table + rows);
  *out = cell;
  for (int i = 0; i < rows; ++i) {
    InitRecord(&table[i]);
    table[i].cells = cell;
    for (int j = 0; j < columns; ++j)
      InitVariant(cell++);
  }
  return table;
}
