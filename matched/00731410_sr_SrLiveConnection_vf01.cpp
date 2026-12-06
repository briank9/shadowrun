// STATUS: MATCH
void __cdecl bad_alloc_ctor(int a, int b);

namespace sr {
struct SrLiveConnection {
	void vf01(int unused);
};
}

// FUNCTION: 00731410
void sr::SrLiveConnection::vf01(int unused)
{
	bad_alloc_ctor(0, 0x3a);
}
