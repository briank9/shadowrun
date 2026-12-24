// STATUS: MATCH
// DOES: [Data] Creates the default settings of an object with a physics body.
// NAME: Havok::Collidable::Model::Model
// NOTE: m_78 is set twice; the first store is removed by cl but loads 3 in a register.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// Havok::CollidableModel::ctor_dtor (0061a920)
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct T3 { int v; T3(int x) : v(x) {} };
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
  CollidableModel(int a);
};
// FUNCTION: 0061a920 ??0CollidableModel@@QAE@H@Z
CollidableModel::CollidableModel(int a) : Base(a) { { int& q = m_78; q = 3; } m_78 = 3; m_81 = 0; m_80 = 1; }
