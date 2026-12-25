// STATUS: MATCH (automatch: twin of 005102b0)
// DOES: [Game modes] Returns a static record and fills its 3 floats with a constant the first time it is called.
struct StaticTable {
  float a;
  float b;
  float c;
};
extern StaticTable DAT_01279060;
extern unsigned int DAT_0127906c;

// FUNCTION: 004e72e0
StaticTable* FUN_004e72e0(void) {
  if ((DAT_0127906c & 1) == 0) {
    DAT_0127906c = DAT_0127906c | 1;
    DAT_01279060.a = 0.0f;
    DAT_01279060.b = 0.0f;
    DAT_01279060.c = 0.0f;
  }
  return &DAT_01279060;
}
