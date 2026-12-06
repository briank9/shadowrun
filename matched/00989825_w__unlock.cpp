// STATUS: MATCH
// w__unlock: calls the CRT _unlock(8) and returns (cdecl).
void __cdecl _unlock(int);

// FUNCTION: 00989825
void __cdecl w__unlock() {
  _unlock(8);
}
