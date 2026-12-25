// STATUS: MATCH
// DOES: [Player] Returns a static record and fills its 3 floats with a constant the first time it is called; used by sr::Biped::Jump.
struct StaticTable {
  float a;
  float b;
  float c;
};
extern StaticTable DAT_01279318;
extern unsigned int DAT_01279324;

// FUNCTION: 005102b0
StaticTable* Singleton_GetStaticTable(void) {
  if ((DAT_01279324 & 1) == 0) {
    DAT_01279324 = DAT_01279324 | 1;
    DAT_01279318.a = 0.0f;
    DAT_01279318.b = 0.0f;
    DAT_01279318.c = 0.0f;
  }
  return &DAT_01279318;
}
