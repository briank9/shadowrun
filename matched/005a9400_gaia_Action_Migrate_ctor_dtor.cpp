// STATUS: MATCH
// NAME: gaia::Action_Migrate::Action_Migrate
// DOES: [Scripts] Creates the script action that moves AI characters to another group.
namespace gaia {
struct Action {
  char pad[0x54];
  Action(int id);
  virtual ~Action();
};

struct Name {
  Name();
};
struct Action_Migrate : Action {
  Name name;
  Action_Migrate(int id);
};

// FUNCTION: 005a9400
Action_Migrate::Action_Migrate(int id) : Action(id) {}
}
