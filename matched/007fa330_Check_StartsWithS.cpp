// STATUS: MATCH
// FUNCTION: 007fa330
bool Check_StartsWithS(char** pp) {
  char c = **pp;
  if (c != 's' && c != 'S') return false;
  return true;
}
