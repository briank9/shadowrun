// STATUS: MATCH
struct Mgr_004f6a60 {
  void Use(void** p);
};
extern Mgr_004f6a60* g_004f6a60_mgr;

struct Thing_004f6a60 {
  void Run();
};

// FUNCTION: 004f6a60
void Thing_004f6a60::Run() {
  void* t = this;
  g_004f6a60_mgr->Use(&t);
}
