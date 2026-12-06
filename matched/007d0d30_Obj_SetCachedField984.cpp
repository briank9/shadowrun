// STATUS: MATCH
struct Obj {
  char pad_0[0x984 - 4];
  float field_984;
  virtual void SetCachedField984(float v);
};

// FUNCTION: 007d0d30
void Obj::SetCachedField984(float v) {
  field_984 = v;
}
