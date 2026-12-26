// STATUS: MATCH
// FUNCTION: 00e97890
struct StaticBase {
  StaticBase();
  virtual ~StaticBase();
};
struct StaticDerived : StaticBase {
  virtual ~StaticDerived();
};
static StaticDerived g_static_derived_e97890;
