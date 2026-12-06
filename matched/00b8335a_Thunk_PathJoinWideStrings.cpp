// STATUS: MATCH
// FLAGS: /O1 /Gy
// Thunk: passes its four arguments plus the address of the last one to a stdcall target.
int __stdcall Path_JoinWideStringsImpl(int a1, int a2, int a3, int a4, int* a5);

// FUNCTION: 00b8335a
int __stdcall Thunk_PathJoinWideStrings(int a1, int a2, int a3, int a4) {
  return Path_JoinWideStringsImpl(a1, a2, a3, a4, &a4);
}
