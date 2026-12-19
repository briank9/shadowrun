// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// Bot_UpdateAimAndQueue (00841f60)
struct HandleEntry {
  void* ptr;
  unsigned int handle;
};
extern HandleEntry g_11e8cf0[1];
struct Vec {
  int a, b, c, d, e;
  ~Vec();
};
struct Target {
  char pad0[0x442];
  bool flag442();
  char pad1[0x2];
  unsigned char m_444;
};
struct Action {
  void tryExec();
};
struct Obj {
  virtual void vf000();
  char pad[0x20c];
  virtual int vf210(void* a, void* b, float f, int c, int d, int e);
  char pad2[0x38];
  virtual Target* vf24c(int a);
  char pad3[0x1c];
  virtual void vf26c(Vec* out);
  Action* call_5bdcd0(char* a, char* b, int c, int d);
};
struct Bot {
  char pad[0x20];
  unsigned int m_handle;
  void update() {
    HandleEntry e = g_11e8cf0[m_handle & 0xffff];
    Obj* obj = ((unsigned long long)e.handle == (unsigned long long)m_handle) ? (Obj*)e.ptr : 0;
    Target* t = obj->vf24c(1);
    Vec v = {0, 0, 0, 0, 0};
    obj->vf26c(&v);
    char* base = reinterpret_cast<char*>(t);
    char* sub = (t->flag442() || t->m_444 != 0) ? (base + 0xe0) : (base + 0x110);
    int r = obj->vf210(&v, &e, 3.0f, 1, 0, 0);
    Action* act = obj->call_5bdcd0(base + 0x74, sub + 0x24, 6, r);
    act->tryExec();
  }
};
// FUNCTION: 00841f60 ?update@Bot@@QAEXXZ
void fn(Bot* b) { b->update(); }
