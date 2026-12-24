// STATUS: MATCH
// DOES: [Lights] Creates the mission script action for lights with its standard values.
// NAME: sr::Action_Light::Action_Light
namespace sr {
extern const char g_name[];
struct Action {
  virtual ~Action();
  char pad[0x54];
  Action(void*);
};
struct Name {
  void* data;
  char pad[0x14];
  Name() : data(0) {}

  ~Name();
  void Set(const char*);
};
struct Details {
  __int64 value;
  Details() : value(0) {}

};
struct Action_Light : Action {
  Name name;
  int flags;
  int field74;
  Details details;
  Action_Light(void*);
};

// FUNCTION: 0082f010 ??0Action_Light@sr@@QAE@PAX@Z
Action_Light::Action_Light(void* arg) : Action(arg) {
  flags = 0;
  name.Set(g_name);
}
}
