// STATUS: MATCH
// NAME: PCNetwork::GameConnection::RequestMap
// DOES: [Network] Asks the host to change the map of the match.
struct Handle { int a; int b; Handle(const Handle& o) : a(o.a), b(o.b) {} };
struct Str { char* p; };
void* Session_CreateWithRefs(Handle h, const Str& s1, const Str& s2, int a5, int a6);
struct Owner {
  void Owner_Send(void* msg);
  void Dyconet_CreateHiveRequestMsg(Handle h, const Str& s1, const Str& s2, int a5, int a6);
};

// FUNCTION: 0068aff0
void Owner::Dyconet_CreateHiveRequestMsg(Handle h, const Str& s1, const Str& s2, int a5, int a6) {
  Owner_Send(Session_CreateWithRefs(h, s1, s2, a5, a6));
}
