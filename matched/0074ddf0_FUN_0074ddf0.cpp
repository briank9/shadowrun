// STATUS: MATCH
// DOES: [Network] Returns a copy of the request for a party at offset 0x18 through the first argument.
struct Target { void Call(void* p); };
struct Owner { char pad[0x18]; Target* Setup(Target* t); };
// FUNCTION: 0074ddf0
Target* Owner::Setup(Target* t) { t->Call((char*)this + 0x18); return t; }
