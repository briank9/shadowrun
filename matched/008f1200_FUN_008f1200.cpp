// STATUS: MATCH (automatch: twin of 005102b0)
// DOES: [Core] Returns a static record and fills its 3 floats with a constant the first time it is called.
struct StaticTable {
  float a;
  float b;
  float c;
};
extern StaticTable DAT_0195a100;
extern unsigned int DAT_0195a10c;

// FUNCTION: 008f1200
StaticTable* FUN_008f1200(void) {
  if ((DAT_0195a10c & 1) == 0) {
    DAT_0195a10c = DAT_0195a10c | 1;
    DAT_0195a100.a = 0.0f;
    DAT_0195a100.b = 0.0f;
    DAT_0195a100.c = 0.0f;
  }
  return &DAT_0195a100;
}
