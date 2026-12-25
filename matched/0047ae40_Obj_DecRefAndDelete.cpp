// STATUS: MATCH
// DOES: [Files] Takes a number off the user count of the object and destroys it when nobody is left.
// Thiscall (one stack arg, ret 4): refs (+4) -= n; when it reaches 0, calls the virtual slot 0 with flag 1 (delete);
// returns the new count.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct RefCounted {
  virtual void DeleteSelf(int flags);
  int refs;
  int DecRefAndDelete(int n);
};

// FUNCTION: 0047ae40
int RefCounted::DecRefAndDelete(int n) {
  int r = refs - n;
  refs = r;
  if (r == 0) {
    DeleteSelf(1);
  }
  return r;
}
