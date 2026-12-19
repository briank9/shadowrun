// STATUS: PARTIAL
// Havok::Collidable::vf07 (006111d0)
struct HandleEntry {
  void* ptr;
  unsigned int handle;
};
extern HandleEntry g_11e8cf0[1];
struct Lock {
  int m_lock;
  void lock();
  void unlock();
};
struct Manager {
  char pad[0x130];
  Lock m_lock;
};
extern Manager* g_12790c4;
struct Guard {
  Guard() { g_12790c4->m_lock.lock(); }
  ~Guard() { g_12790c4->m_lock.unlock(); }
};
struct Target {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1c();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28();
  virtual void vf2c();
  virtual void vf30();
  virtual void vf34();
  virtual void vf38();
  virtual void vf3c();
  virtual void vf40();
  virtual void vf44();
  virtual void vf48();
  virtual void vf4c();
  virtual void vf50(Manager* mgr, void* self);
  char pad[0x1b];
  unsigned char m_1f;
};
struct Entity {
  void vf07();
};
struct Collidable : public Entity {
  char pad[0xa0];
  unsigned int m_a0;
  void vf07();
};
// FUNCTION: 006111d0 ?vf07@Collidable@@QAEXXZ
void Collidable::vf07() {
  HandleEntry e = g_11e8cf0[m_a0 & 0xffff];
  if ((unsigned long long)e.handle == (unsigned long long)m_a0 && e.ptr) {
    Guard g;
    Target* t = (Target*)e.ptr;
    if (t->m_1f) {
      t->vf50(g_12790c4, this);
      t->m_1f = 0;
    }
  }
  Entity::vf07();
}
