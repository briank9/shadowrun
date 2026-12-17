// STATUS: MATCH
struct In { char pad[0xcc]; unsigned short w; };
struct Out { char pad[8]; In* p; unsigned short __thiscall Wwise_FUN_009d5310() const; };
// FUNCTION: 009d5310
unsigned short __thiscall Out::Wwise_FUN_009d5310() const { return p->w; }
