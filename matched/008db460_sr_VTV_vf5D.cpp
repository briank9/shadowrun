// STATUS: MATCH
// sr::VTV::vf5D
struct S_008db460 {
  char pad_0[0x158];
  int** alloc_158;
  int field_15c;
  void vf5D(float* p);
};
// FUNCTION: 008db460
void S_008db460::vf5D(float* p)
{
  if (field_15c != 0) {
    char* a = (char*)*alloc_158;
    float* d = (float*)(a + 0x1e0);
    d[0] = p[0];
    d[1] = p[1];
    d[2] = p[2];
    d[3] = p[3];
  }
}
