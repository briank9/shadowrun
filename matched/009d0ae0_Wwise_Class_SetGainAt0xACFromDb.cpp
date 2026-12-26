// STATUS: MATCH
// DOES: [Audio] Sets the gain at +0xac of the object from a volume in decibels (through Wwise_Audio_DbToLinear (009c7950)) and returns 1.
// Wwise::Audio_SetLinearGainFromDb: store the linear gain for the given dB value at +0xac; AK_Success.
struct Db { float v; };
float AkMath_dBToLin(Db db);
struct Obj { char pad_0[0xac]; float m_gain; int SetGain(Db db); };

// FUNCTION: 009d0ae0
int Obj::SetGain(Db db) {
  m_gain = AkMath_dBToLin(db);
  return 1;
}
