// STATUS: MATCH
// DOES: [UI] Calls Class_IsReadyCheck (00b9c56e); if the result of Class_IsReadyCheck is not zero, calls Obj_InitOnce (00b9d194); used by Window_HandleMessage.
struct Obj {
  int IsReadyCheck();
  void InitOnce();
  void ConditionalInit(int a, int b, int c, int d);
};

// FUNCTION: 00b9e39c
void Obj::ConditionalInit(int a, int b, int c, int d) {
  if (IsReadyCheck() != 0) {
    InitOnce();
  }
}
