// STATUS: MATCH
// DOES: [Audio] Clears +0xa8 of the object and returns 1; used by Wwise::LEngine_CreateVoice and 1 more function.
// Wwise::State_ClearField0xa8: clear the field at +0xa8; AK_Success.
struct State { char pad_0[0xa8]; int m_a8; int Clear(); };

// FUNCTION: 009bba00
int State::Clear() { m_a8 = 0; return 1; }
