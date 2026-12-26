// STATUS: MATCH
// DOES: [Audio] Sets the gain at +0x5c of the object from a volume in decibels (through Wwise_Audio_DbToLinear (009c7950)) and returns 1; used by Wwise_Audio_ForEachMatchingId.
// Wwise::Audio_SetLinearGainFromDb: store the linear gain for the given dB value at +0x5c; AK_Success.
struct Db { float v; };
float AkMath_dBToLin(Db db);
struct Obj { char pad_0[0x5c]; float m_gain; int SetGain(Db db); };

// FUNCTION: 009ce9a0
int Obj::SetGain(Db db) {
  m_gain = AkMath_dBToLin(db);
  return 1;
}
