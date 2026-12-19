// FUNCTION: 006841f0
inline void* operator new(unsigned int, void* p) { return p; }
struct Base_6841f0 {
  virtual void vf0();
  int data[16];
};
struct Src_6841f0 : Base_6841f0 {
  int pad;
  int m_48;
  int m_4c;
  int m_50;
};
struct Obj_6841f0 : Base_6841f0 {
  int pad;
  int m_48;
  int m_4c;
  int m_50;
  Obj_6841f0(const Src_6841f0* src);
};
Obj_6841f0::Obj_6841f0(const Src_6841f0* src) {
  const int* p = src ? &src->m_48 : 0;
  m_48 = p[0];
  m_4c = p[1];
  for (int i = 0; i < 16; ++i) data[i] = src->data[i];
  m_50 = src->m_50;
}
void copy_6841f0(Obj_6841f0* dst, const Src_6841f0* src) {
  if (dst) new (dst) Obj_6841f0(src);
}
