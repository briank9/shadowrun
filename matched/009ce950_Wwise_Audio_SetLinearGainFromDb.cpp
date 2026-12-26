// STATUS: MATCH
// DOES: [Audio] Sets the gain at +0x54 of the object from a volume in decibels (through Wwise_Audio_DbToLinear (009c7950)) and returns 1; used by Wwise_Handles_ForEachMatchingNotify.
// Wwise::Audio_SetLinearGainFromDb: store the linear gain for the given dB value at +0x54; AK_Success.
struct Db { float v; };
float AkMath_dBToLin(Db db);
struct Obj { char pad_0[0x54]; float m_gain; int SetGain(Db db); };

// FUNCTION: 009ce950
int Obj::SetGain(Db db) {
  m_gain = AkMath_dBToLin(db);
  return 1;
}
