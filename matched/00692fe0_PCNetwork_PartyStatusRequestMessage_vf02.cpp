// STATUS: MATCH
// DOES: [Network] Passes this message to a function of the global game session object.
// PCNetwork::GameJoinResponseMessage::ProcessStateUpdate: hand the message to the global state manager.
struct Msg;
struct StateMgr { void Process(Msg* m); };
extern StateMgr g_stateMgr;                            // DAT_01940160
struct Msg { void ProcessStateUpdate(); };

// FUNCTION: 00692fe0
void Msg::ProcessStateUpdate() { g_stateMgr.Process(this); }
