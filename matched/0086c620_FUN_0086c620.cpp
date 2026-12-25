// STATUS: MATCH (automatch: twin of 0063acb0)
// DOES: [Containers] Passes its argument and zero to a function of the array that changes its number of entries.
void __stdcall KeyPairs_Register(int a, int b);

// FUNCTION: 0086c620
void __stdcall FUN_0086c620(int a)
{
	KeyPairs_Register(a, 0);
}
