// STATUS: 3.3% (from twin 007316e0)
struct Member { virtual ~Member(); };

struct Obj {
  char pad_0[0x6c];
  Member* m_6c;
  Member* m_70;
  Member* m_74;
  Member* m_78;
  void ReleaseFourMembers();
};

// FUNCTION: 00731680
void Obj::ReleaseFourMembers() {
  delete m_6c;
  delete m_70;
  delete m_74;
  delete m_78;
  m_6c = 0;
  m_74 = 0;
  m_70 = 0;
  m_78 = 0;
}
