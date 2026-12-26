// STATUS: MATCH
// DOES: [Audio] Clears +0x04 of the object and returns 1; used by Wwise_Obj_FreeAkBufferAndCleanup.
// Wwise::State_ClearField0xa8: clear the field at +4; AK_Success.
struct State { char pad_0[4]; int m_a8; int Clear(); };

// FUNCTION: 009d3a00
int State::Clear() { m_a8 = 0; return 1; }
