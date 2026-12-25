// STATUS: MATCH
// DOES: [Physics] Removes a number from the list of objects that a character ignores.
// FLAGS: /O2 /Gy /EHsc /MD
struct Entry { unsigned short id; unsigned char pad[0x32]; };
struct CharacterPhantomGlue { unsigned char pad[0x90]; unsigned m_mask; Entry* m_entries; void vf24(const unsigned short& rId); };
// FUNCTION: 00629cb0
void CharacterPhantomGlue::vf24(const unsigned short& rId) { unsigned short id = rId;
  if (id == 0xffff) return;
int i = 0; for (unsigned b = m_mask; b; b >>= 1) { if ((b & 1) && id == m_entries[i].id) { m_mask &= ~(1 << i); return; } ++i; } }
