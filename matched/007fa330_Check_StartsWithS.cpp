// STATUS: MATCH
// DOES: [Text] Returns whether a text begins with the letter s, small or capital.
// FUNCTION: 007fa330
bool Check_StartsWithS(char** pp) {
  char c = **pp;
  if (c != 's' && c != 'S') return false;
  return true;
}
