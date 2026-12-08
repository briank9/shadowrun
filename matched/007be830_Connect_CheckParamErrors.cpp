// STATUS: MATCH
struct ParamErrorBase {
  bool ctor_dtor();
};

struct Connect {
  int Connect_CheckParamErrors();
};

// FUNCTION: 007be830 ?Connect_CheckParamErrors@Connect@@QAEHXZ
int Connect::Connect_CheckParamErrors() {
  ParamErrorBase* a = (ParamErrorBase*)((char*)this + 0x1b0);
  if (a->ctor_dtor()) {
    ParamErrorBase* b = (ParamErrorBase*)((char*)this + 0x1c8);
    if (b->ctor_dtor()) {
      ParamErrorBase* c = (ParamErrorBase*)((char*)this + 0x1e0);
      if (c->ctor_dtor()) return 1;
    }
  }
  return 0;
}
