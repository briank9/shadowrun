// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Moves the reading place in a memory block, from the start, the present place or the end; returns 1 when it had to be kept within the block.
// NAME: hkMemoryStreamReader_seek
// FUNCTION: 00a4ee70
// COMPILER: RTM
struct R { char pad[0xc]; int m_pos; int m_len; int seek(int offset, int mode); };
int R::seek(int offset, int mode) { int pos = -1; switch (mode) { case 0: pos = offset; break; case 1: pos = m_pos + offset; break; case 2: pos = m_len - offset; break; } int res = 0; if (pos < 0) { pos = 0; res = 1; } else if (pos > m_len) { pos = m_len; res = 1; } m_pos = pos; return res; }
