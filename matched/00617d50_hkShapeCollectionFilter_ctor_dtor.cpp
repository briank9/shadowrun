// STATUS: MATCH
// DOES: [Physics] Creates the collision filter of the game (kind 2).
// FUNCTION: 00617d50
struct hkBaseObject { virtual ~hkBaseObject(); };
struct __declspec(novtable) hkRef : hkBaseObject { unsigned short m_memSize; short m_ref; hkRef() : m_ref(1) {} };
struct I1 { virtual void a(); I1() {} };
struct I2 { virtual void b(); I2() {} };
struct I3 { virtual void c(); I3() {} };
struct I4 { virtual void d(); I4() {} };
struct Base : hkRef, I1, I2, I3, I4 { int m_18; int m_1c; int m_20; __forceinline Base(int t) : m_20(t) {} };
struct Filter : Base {  virtual ~Filter(); virtual void a(); virtual void b(); virtual void c(); virtual void d(); Filter(int p); };
Filter::Filter(int p) : Base(2) {}
