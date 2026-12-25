// STATUS: MATCH
// DOES: [AI] Returns false the first time and sets the flag at offset 0x48 of the state; after that returns true; virtual function 16 of sr::ThreatObeyCommand.
// sr::ThreatObeyCommand::vf10: __stdcall with 2 args (ret 8, ecx unused). The second arg is a pointer whose byte at +0x48
// is a flag. Returns true if the flag was already set, else sets it and returns false.
// Written as a free function: a member __stdcall would get `this` as an extra stack argument.
struct Target {
  char pad_0[0x48];
  unsigned char flag_48;
};

// FUNCTION: 00832020
bool __stdcall ThreatObeyCommand_vf10(int unused, Target* t) {
  if (t->flag_48 != 0) return true;
  t->flag_48 = 1;
  return false;
}
