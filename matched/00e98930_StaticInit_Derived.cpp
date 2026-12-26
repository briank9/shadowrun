// STATUS: MATCH
// DOES: [Startup] Creates the global sr::CSrMessageBasedQosManager at 019541f8, which runs connection tests with own messages, and registers its clean-up.
// NAME: SrMessageBasedQosManager_Init
// FUNCTION: 00e98930
struct StaticBase {
  StaticBase();
  virtual ~StaticBase();
};
struct StaticDerived : StaticBase {
  virtual ~StaticDerived();
};
static StaticDerived g_static_derived_e98930;
