// STATUS: PARTIAL
// Havok::CollidableModel::ctor_dtor (0061a920)
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Base {
  Base(int a) throw();
  virtual ~Base() throw() {}
  int pad[0x17];
};
struct Sub {
  int a, b, c, d, e, f;
  Sub() : a(0), b(0), c(0), d(0), e(0), f(0) {}
};
struct CollidableModel : public Base {
  Sub m_60;
  int m_78;
  int m_7c;
  unsigned char m_80;
  unsigned char m_81;
  CollidableModel(int a) : Base(a), m_78(3), m_80(1), m_81(0) {}
};
// FUNCTION: 0061a920 ??0CollidableModel@@QAE@H@Z
CollidableModel* fn(CollidableModel* o, int a) { return new (o) CollidableModel(a); }
