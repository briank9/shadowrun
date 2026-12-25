// STATUS: MATCH
// DOES: [Weapons] Stores the present time at offset 0x470.
struct PerfTimer {
  double GetSeconds();
};
extern PerfTimer* g_perfTimer;

struct Obj {
  char pad_0[0x470];
  double field_470;
  void StorePerfCounterSeconds();
};

// FUNCTION: 00887950
void Obj::StorePerfCounterSeconds() {
  field_470 = g_perfTimer->GetSeconds();
}
