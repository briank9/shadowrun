// STATUS: MATCH
// DOES: [AI] Destroys the bot behaviour "go where it can shoot".
// NAME: sr::State_MoveToFire::~State_MoveToFire
// sr::State_MoveToFire::ctor_dtor (00839b50)
extern "C" void __stdcall f_466680(void* p, void* g);
extern void* g_011e86d8;
namespace sr {
struct Vec {
  void* m_data;
  int m_size;
  int m_cap;
  ~Vec() {
    if (m_data)
      f_466680(m_data, g_011e86d8);
    m_data = 0;
    m_size = 0;
    m_cap = 0;
  }
};
struct Base {
  virtual ~Base();
};
struct State_MoveToFire : public Base {
  virtual ~State_MoveToFire() {}
  int pad[0x11];
  Vec m_48;
};
}
// FUNCTION: 00839b50 ??1State_MoveToFire@sr@@UAE@XZ
void fn(sr::State_MoveToFire* o) { o->sr::State_MoveToFire::~State_MoveToFire(); }
