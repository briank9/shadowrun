// STATUS: MATCH (automatch: twin of 005102b0)
// DOES: [Audio] Returns a static record and fills its 3 floats with a constant the first time it is called.
struct StaticTable {
  float a;
  float b;
  float c;
};
extern StaticTable DAT_01279040;
extern unsigned int DAT_0127904c;

// FUNCTION: 004dbec0
StaticTable* FUN_004dbec0(void) {
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040.a = 0.0f;
    DAT_01279040.b = 0.0f;
    DAT_01279040.c = 0.0f;
  }
  return &DAT_01279040;
}
