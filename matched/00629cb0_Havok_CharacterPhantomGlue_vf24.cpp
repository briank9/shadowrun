// STATUS: 77.4% (69.9% -> 77.4%)
// FLAGS: /O2 /Gy /EHsc /MD
// NOTE: Not matched, registers only. The comparison with _ReadWriteBarrier() in both branches makes no code; it only selects registers.
// FUNCTION: 00629cb0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Entry { unsigned short id; unsigned char pad[0x32]; };
struct CharacterPhantomGlue { unsigned char pad[0x90]; unsigned int m_mask; Entry* m_entries; void vf24(const unsigned short& rId); };
void CharacterPhantomGlue::vf24(const unsigned short& rId) { unsigned short id = rId; if (id == 0xffff) return;if ((int)(id) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); unsigned b = m_mask; unsigned mask = b; if ((int)(id) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();if ((int)(b) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); int i = 0; while (b != 0) { if ((b & 1) && id == m_entries[i].id) { m_mask = mask & ~(1 << i); return; } ++i; b >>= 1; } }
