// STATUS: MATCH
// DOES: [Startup] Creates the global sr::SrLiveConnection at 019430d0, the connection of this machine to LIVE, and registers its clean-up.
// NAME: SrLiveConnection_Init
// FUNCTION: 00e97890
struct StaticBase {
  StaticBase();
  virtual ~StaticBase();
};
struct StaticDerived : StaticBase {
  virtual ~StaticDerived();
};
static StaticDerived g_static_derived_e97890;
