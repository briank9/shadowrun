// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [AI] Counts the characters that the AI knows about at least at a given level.
// NAME: gaia::MoverAI::CountThreats
struct Item {
  char pad0[0x148];
  unsigned char b148;
  char pad149[0x46c - 0x149];
  int f46c;
  char pad470[0x4b0 - 0x470];
  int f4b0;
};
struct Container {
  char pad[0x22c];
  Item** m_begin;
  Item** m_end;
  int Count(int thresh);
};
// FUNCTION: 005c0420
int Container::Count(int thresh) {
  int n = 0;
  for (Item** p = m_begin; p != m_end; ++p) {
    Item* it = *p;
    if (!it->b148 && it->f46c != 6 && it->f4b0 >= thresh) {
      ++n;
    }
  }
  return n;
}
