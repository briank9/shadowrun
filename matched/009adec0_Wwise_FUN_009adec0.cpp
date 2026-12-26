// STATUS: MATCH
// DOES: [Audio] Stores the low 16 bits of the argument at +0xd4 of the object and calls Obj_ReleaseAllChunksAndBuffers (009ad9f0).
// NAME: Wwise_Obj_StoreValues_009adec0
// thiscall with one 16-bit arg: store it at +0xd4, then call the next routine with this in ecx.
struct SoundEngineCfg {
  char pad_0[0xd4];
  unsigned short m_value;   // +0xd4
  void SetValue(unsigned short v);
};
void __stdcall Init_9ad9f0_stub();

// FUNCTION: 009adec0
void SoundEngineCfg::SetValue(unsigned short v) { m_value = v; Init_9ad9f0_stub(); }
