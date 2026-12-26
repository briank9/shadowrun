// STATUS: MATCH
// DOES: [Physics] Writes whether the byte at +0xa8 of the object equals 7 to the place given by the argument and returns the argument.
// NAME: Havok_Check_ToResult_00aab9a0
struct HvkBool { bool b; };
struct HvkState { char pad_0[0xa8]; unsigned char st; HvkBool GetIsSeven() const; };

// FUNCTION: 00aab9a0
HvkBool HvkState::GetIsSeven() const { HvkBool r; r.b = (st == 7); return r; }
