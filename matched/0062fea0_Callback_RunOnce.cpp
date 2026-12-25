// STATUS: MATCH
// DOES: [Core] Runs the function stored at offset 0x18 once, if there is one, and remembers that at offset 0x14.
// Callback_RunOnce: if not yet done (+0x14 == 0) and a callback is stored at +0x18, calls it (cdecl) and sets done.
struct CallbackHolder {
  char pad_0[0x14];
  char done_14;
  void (*callback_18)();
  void RunOnce();
};

// FUNCTION: 0062fea0
void CallbackHolder::RunOnce() {
  if (done_14 == 0) {
    if (callback_18 != 0) {
      callback_18();
      done_14 = 1;
    }
  }
}
