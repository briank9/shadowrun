// STATUS: MATCH
struct HvkBool { bool b; };
struct HvkState { char pad_0[0xa8]; unsigned char st; HvkBool GetIsSeven() const; };

// FUNCTION: 00aab9a0
HvkBool HvkState::GetIsSeven() const { HvkBool r; r.b = (st == 7); return r; }
