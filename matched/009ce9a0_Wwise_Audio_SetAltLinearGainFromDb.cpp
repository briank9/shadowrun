// STATUS: MATCH
// Wwise::Audio_SetLinearGainFromDb: store the linear gain for the given dB value at +0x5c; AK_Success.
struct Db { float v; };
float AkMath_dBToLin(Db db);
struct Obj { char pad_0[0x5c]; float m_gain; int SetGain(Db db); };

// FUNCTION: 009ce9a0
int Obj::SetGain(Db db) {
  m_gain = AkMath_dBToLin(db);
  return 1;
}
