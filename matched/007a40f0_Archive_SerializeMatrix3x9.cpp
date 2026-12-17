// STATUS: MATCH param registers swapped: original keeps obj in edi and the loop pointer in esi (ours the reverse)
struct MatrixVF {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void Fill(void* p, int n);
  virtual void Serialize(void* p, int n);
};
// FUNCTION: 007a40f0
MatrixVF* Archive_SerializeMatrix3x9(MatrixVF* m, char* p) {
  int outer = 3;
  do {
    int inner = 9;
    do {
      m->Serialize(p, 4);
      p = (p ? p : p) + 4;
      inner = inner - 1;
    } while (inner != 0);
    outer = outer - 1;
  } while (outer != 0);
  return m;
}
