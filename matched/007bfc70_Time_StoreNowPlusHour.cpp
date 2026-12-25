// STATUS: MATCH
// DOES: [Core] Stores the present time plus one hour.
// Time_StoreNowPlusHour: stores (global clock->Now() + one-hour constant) as a double in this (thiscall).
struct Clock {
  double Now();
};
extern Clock* g_TimeClock;
extern const double g_OneHourSeconds;

struct TimeStore {
  double value;
  void StoreNowPlusHour();
};

// FUNCTION: 007bfc70
void TimeStore::StoreNowPlusHour() {
  value = g_TimeClock->Now() + g_OneHourSeconds;
}
