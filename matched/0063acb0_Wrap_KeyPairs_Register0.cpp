// STATUS: MATCH
// DOES: [Network] Registers the key of a session with LIVE; the last argument is zero.
void __stdcall KeyPairs_Register(int a, int b);

// FUNCTION: 0063acb0
void __stdcall Wrap_KeyPairs_Register0(int a)
{
	KeyPairs_Register(a, 0);
}
