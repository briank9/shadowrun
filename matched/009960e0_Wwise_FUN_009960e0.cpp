// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Stream_ReadChecked (00993190) on the part at +0x1c of the object with the argument and 32 and returns its result.
// NAME: Wwise_Call_Wwise_Stream_ReadChecked
struct Snd960 { int Init(void* p, int flags); };
struct O960 { char pad_0[0x1c]; Snd960 sub; int Wrap(void* p); };
// FUNCTION: 009960e0
int O960::Wrap(void* p) { return sub.Init(p, 0x20); }
