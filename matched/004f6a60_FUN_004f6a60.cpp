// STATUS: MATCH
// DOES: [Network] Takes the object out of the list 0x12790d0; its destructor.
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
