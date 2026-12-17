// STATUS: MATCH (automatch: twin of 005102b0)
struct StaticTable {
  float a;
  float b;
  float c;
};
extern StaticTable DAT_01279318;
extern unsigned int DAT_01279324;

// FUNCTION: 008f1200
StaticTable* FUN_008f1200(void) {
  if ((DAT_01279324 & 1) == 0) {
    DAT_01279324 = DAT_01279324 | 1;
    DAT_01279318.a = 0.0f;
    DAT_01279318.b = 0.0f;
    DAT_01279318.c = 0.0f;
  }
  return &DAT_01279318;
}
