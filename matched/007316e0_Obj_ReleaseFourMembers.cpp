// STATUS: MATCH
// DOES: [Rendering] Destroys the four textures at offset 0x6c of the movie player.
struct Member { virtual ~Member(); };

struct Obj {
  char pad_0[0x6c];
  Member* m_6c;
  Member* m_70;
  Member* m_74;
  Member* m_78;
  void ReleaseFourMembers();
};

// FUNCTION: 007316e0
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
