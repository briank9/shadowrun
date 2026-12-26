// STATUS: MATCH
// DOES: [Audio] Sets the gain at +0xa0 of the object from a volume in decibels (through Wwise_Audio_DbToLinear (009c7950)) and returns 1.
// Wwise::Audio_SetLinearGainFromDb: store the linear gain for the given dB value at +0xa0; AK_Success.
struct Db { float v; };
float AkMath_dBToLin(Db db);
struct Obj { char pad_0[0xa0]; float m_gain; int SetGain(Db db); };

// FUNCTION: 009d0ac0
int Obj::SetGain(Db db) {
  m_gain = AkMath_dBToLin(db);
  return 1;
}
