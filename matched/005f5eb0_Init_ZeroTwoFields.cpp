// STATUS: 29.4% the original copies this into eax (mov eax,ecx) before the stores; ours stores through ecx. Local pointer and reordering did not change it
struct TwoFields {
  float field_0;
  int field_4;
  void Init();
};

// FUNCTION: 005f5eb0
void TwoFields::Init() {
  field_4 = 0;
  field_0 = 0.0f;
}
