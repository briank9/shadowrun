// STATUS: MATCH
// DOES: [Network] Creates a pipe for voice data; returns null when there is no memory.
struct SrVoiceDataPipe760490 { char pad[0x150]; SrVoiceDataPipe760490(); __declspec(dllimport) static void* operator new(unsigned int); __declspec(dllimport) static void operator delete(void*); };
// FUNCTION: 00760720
SrVoiceDataPipe760490* Create() { return new SrVoiceDataPipe760490; }
