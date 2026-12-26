// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS- /fp:strict
// DOES: [Animation] Tells how many frames have to be unpacked for a point in time: 4, or 3 at the last frame of a block.
struct Anim { char pad00[0x0c]; float m_duration; char pad10[0x10]; int m_numFrames; int m_per;
    __forceinline int getFrame(float t) const { float ft = m_duration / (float)(unsigned int)(m_numFrames - 1); int f = (int)(t / ft); int m = m_numFrames - 2; if (f > m) f = m; return f; }
    int vf05(float t); };
// FUNCTION: 00a3c1c0
int Anim::vf05(float t) {
    int f = getFrame(t); int r = f % m_per; return (r + 1 == m_per) ? 4 : 3;
}
