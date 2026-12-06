// STATUS: MATCH
// Returns true when Table_IsEntryActive() reports false.
// FUNCTION: 007ade90
char Table_IsEntryActive();

bool Table_IsEntryInactive() {
  char v = Table_IsEntryActive();
  return v == 0;
}
