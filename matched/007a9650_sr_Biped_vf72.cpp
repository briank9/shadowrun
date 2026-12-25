// STATUS: MATCH
// DOES: [Shared] Passes its argument on to a function of the object.
// Forwards one float argument to NodeList_Append (stdcall, the callee pops the argument).
void __stdcall NodeList_Append(float v);

// FUNCTION: 007a9650
void __stdcall Wrap_NodeList_Append(float v) {
  NodeList_Append(v);
}
