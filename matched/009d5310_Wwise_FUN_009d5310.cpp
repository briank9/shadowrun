// STATUS: MATCH
// DOES: [Audio] Returns the 16-bit value at +0xcc of the object at +0x08 of the object; virtual function 00 in the vtable 00f65570.
// NAME: Wwise_Get_Computed_009d5310
struct In { char pad[0xcc]; unsigned short w; };
struct Out { char pad[8]; In* p; unsigned short __thiscall Wwise_FUN_009d5310() const; };
// FUNCTION: 009d5310
unsigned short __thiscall Out::Wwise_FUN_009d5310() const { return p->w; }
