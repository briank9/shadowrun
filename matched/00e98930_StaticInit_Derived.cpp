// STATUS: MATCH
// FUNCTION: 00e98930
struct StaticBase {
  StaticBase();
  virtual ~StaticBase();
};
struct StaticDerived : StaticBase {
  virtual ~StaticDerived();
};
static StaticDerived g_static_derived_e98930;
