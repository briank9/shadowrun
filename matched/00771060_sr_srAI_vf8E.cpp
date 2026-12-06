// STATUS: 21.9% frame size (original sub esp,0x10) and the throw object layout differ; ThrowInfo is exception not bad_alloc
// sr::srAI::vf8E: allocates a 0x520-byte srThreat, throws bad_alloc on failure, then constructs the threat
// from this, a (int) and two floats. Returns with ret 0xc (three stack args, thiscall).
// FLAGS: /O2 /Gy /EHsc
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* msg, int unused);
  virtual ~exception() {}
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception("bad allocation", 1) {}
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* DAT_011e86d8;

namespace sr {
struct srAI;
}
struct srThreat {
  void ctor_dtor(sr::srAI* owner, int a, float b, float c);
};

namespace sr {
struct srAI {
  void vf8E(int a, float b, float c);
};
}

// FUNCTION: 00771060
void sr::srAI::vf8E(int a, float b, float c) {
  srThreat* p = (srThreat*)Mem_AllocWithTlsHeap(0x520, DAT_011e86d8);
  if (p == 0) {
    std::exception e("bad allocation", 1);
    throw e;
  }
  p->ctor_dtor(this, a, b, c);
}
