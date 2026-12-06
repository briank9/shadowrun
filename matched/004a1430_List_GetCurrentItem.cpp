// STATUS: MATCH
struct ListCur { char pad_0[8]; int items[8]; int cur; int GetCurrentItem(); };
// FUNCTION: 004a1430
int ListCur::GetCurrentItem() { if (cur >= 0) return items[cur]; return 0; }
