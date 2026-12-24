// STATUS: MATCH
// DOES: [Input] Stores the direction of the direction pad of an older controller.
// NAME: PC::DXController::SetDirectionPad
// Clearing through a struct field (W::f) may alias this->m_data (reload after); the paired 1.0 stores go through float*.
// Map_MarkTileFlags: clears 4 weights at data[i..i+3]; if the angle is valid, sets the weight of the nearest
// direction (two neighbours when the angle falls between) to 1.0 through the direction table.
extern int g_dirTable[4];                // 0x10fcf80

struct W { float f; };
struct DirWeights {
  char pad_0[0xc];
  W* m_data;                         // +0x0c
  void Mark(int i, unsigned angle);
};

// FUNCTION: 006752f0
void DirWeights::Mark(int i, unsigned angle) {
  W* d = m_data;
  d[i].f = 0.0f;
  d[i + 1].f = 0.0f;
  d[i + 2].f = 0.0f;
  d[i + 3].f = 0.0f;
  if ((unsigned short)angle != 0xffff) {
    int s = (angle + 2250) / 4500;
    if (s & 1) {
      float* p = &m_data->f;
      p[g_dirTable[s / 2] + i] = 1.0f;
      p[g_dirTable[(s / 2 + 1) % 4] + i] = 1.0f;
    } else {
      m_data[g_dirTable[s / 2] + i].f = 1.0f;
    }
  }
}
