// STATUS: MATCH
// DOES: [Audio] Sets +0x04 of the object to 2 and returns 1; used by Wwise_Audio_StopMatchingId and 3 more functions.
// Wwise::State_ClearField0xa8: clear the field at +4; AK_Success.
struct State { char pad_0[4]; int m_a8; int Clear(); };

// FUNCTION: 009ce570
int State::Clear() { m_a8 = 2; return 1; }
