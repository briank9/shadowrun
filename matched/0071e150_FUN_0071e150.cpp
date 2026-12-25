// STATUS: MATCH (automatch: twin of 0089b910)
// DOES: [Shared] Returns the byte at offset 0x6c of the object.
// sr::Condition_Player::vf37
struct S_0089b910 { char vf37(); };
// FUNCTION: 0071e150
char S_0089b910::vf37() { return *((char*)this + 0x6c); }
