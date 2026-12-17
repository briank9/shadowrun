// STATUS: MATCH
struct TwoFields {
  float field_0;
  int field_4;
  TwoFields* Init();
};

// FUNCTION: 005f5eb0
TwoFields* TwoFields::Init() {
  field_4 = 0;
  field_0 = 0.0f;
  return this;
}
