// STATUS: MATCH (automatch: twin of 004a28b0)
// Forwards one float argument to NodeList_Append (stdcall, the callee pops the argument).
void __stdcall NodeList_Append(float v);

// FUNCTION: 004a9080
void __stdcall FUN_004a9080(float v) {
  NodeList_Append(v);
}
