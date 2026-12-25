// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 4 and 0 of the object to zero and returns the object; used by TextTree_FindOrCreate.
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
