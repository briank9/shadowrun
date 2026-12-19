// FUNCTION: 0x00534cd0
// STATUS: MATCH (100.0%)
struct Stream {
  char pad[8];
  int m_8;
  int* Next(int* p);
};
struct Holder {
  char pad[0x18];
  Stream* m_s;
  int Call(int val);
};
int Holder::Call(int val) {
  int saved = m_s->m_8;
  int tmp = saved;
  int* p = m_s->Next(&tmp);
  *p = val;
  return saved;
}
