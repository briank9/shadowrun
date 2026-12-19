// STATUS: 83.3% static __int64 getter returns high half in ecx in original, edx in ours
// FUNCTION: 0046b820
struct P46 { int a; int b; __int64 Get(); };
__int64 P46::Get() { return *(__int64*)&a; }
