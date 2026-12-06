// STATUS: 16.7% stdcall-less cdecl stub; the optimizer drops the dead sub unless the value is volatile, and the
// original keeps `sub eax,0; je; sub eax,1` then `xor eax,eax` (return 0). Not matched.

// FUNCTION: 0077b9f0
int Stub_ReturnZero_0077b9f0(int a)
{
	volatile int v = a;
	if (v != 0)
		v = v - 1;
	return 0;
}
