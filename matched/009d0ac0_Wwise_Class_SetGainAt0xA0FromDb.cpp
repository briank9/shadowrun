// STATUS: MATCH
// Wwise::Audio_SetLinearGainFromDb: store the linear gain for the given dB value at +0xa0; AK_Success.
struct Db { float v; };
float AkMath_dBToLin(Db db);
struct Obj { char pad_0[0xa0]; float m_gain; int SetGain(Db db); };

// FUNCTION: 009d0ac0
int Obj::SetGain(Db db) {
  m_gain = AkMath_dBToLin(db);
  return 1;
}
