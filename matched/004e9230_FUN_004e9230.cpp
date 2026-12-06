// STATUS: 42.9% register choice: original loads the param into esi first (push esi; mov esi,[esp+8]), ours loads it into ecx and copies to esi after the vtable setup
// FUNCTION: 004e9230
struct Obj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Vf6(void* buf, int size);
};
void* FUN_004e9230(void* param_1, int* out)
{
  Obj* keep = (Obj*)param_1;
  keep->Vf6(&param_1, 4);
  *out = (int)param_1;
  return keep;
}
