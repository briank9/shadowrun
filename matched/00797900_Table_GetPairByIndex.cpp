// STATUS: 0.0% first draft
struct Mgr { int RangeToIndex(int x); };
extern Mgr* g_mgr;

struct Table {
  char pad_0[0xb0];
  float* data;
  void GetPairByIndex(int x, float* a, float* b);
};

// FUNCTION: 00797900
void Table::GetPairByIndex(int x, float* a, float* b) {
  int i = g_mgr->RangeToIndex(x);
  *a = data[i * 2];
  *b = data[i * 2 + 1];
}
