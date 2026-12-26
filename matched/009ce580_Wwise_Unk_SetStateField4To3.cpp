// STATUS: MATCH
// DOES: [Audio] Sets +0x04 of the object to 3 and returns 1; used by Obj_ReleaseSlotsAndSetState.
// Wwise::State_ClearField0xa8: clear the field at +4; AK_Success.
struct State { char pad_0[4]; int m_a8; int Clear(); };

// FUNCTION: 009ce580
int State::Clear() { m_a8 = 3; return 1; }
