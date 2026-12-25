// STATUS: MATCH
// DOES: [Network] Returns the size of the update at offset 0x1d4 plus 1 when the client already has the version at offset 0x6c0, else plus 8; virtual function 14 of sr::CollidablePositionUpdate.
struct Query {
  char pad_0[0x50];
  int index;
};

struct CollidablePositionUpdate {
  char pad_0[0x1d4];
  int field_1d4;
  char pad_1d8[0x2c0 - 0x1d8];
  char entries_2c0[0x400];                          // 0x20-byte entries, key at +0x18
  int field_6c0;
  int vf0E(Query* q);
};

// FUNCTION: 0097d860
int CollidablePositionUpdate::vf0E(Query* q) {
  int i = q->index;
  if (*(int*)(entries_2c0 + i * 0x20 + 0x18) != field_6c0) return field_1d4 + 8;
  return field_1d4 + 1;
}
