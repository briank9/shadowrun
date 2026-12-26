// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the six colour brushes of a multi-line text presenter.
// NAME: XuiMultilineTextPresenter_FreeBrushes
void __stdcall Ref_AddIfNonNull(int p);

struct Obj_ReleaseSixHandles_O {
  char pad_0[0x1c];
  int handles_1c[6];
  void ReleaseSixHandles();
};

// FUNCTION: 00b9c24f
void Obj_ReleaseSixHandles_O::ReleaseSixHandles() {
  int* p = handles_1c;
  int n = 6;
  do {
    if (*p != 0) {
      Ref_AddIfNonNull(*p);
    }
    p = p + 1;
    n = n - 1;
  } while (n != 0);
}
