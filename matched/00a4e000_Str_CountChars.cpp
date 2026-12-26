// STATUS: MATCH
// DOES: [Text] Returns the length of a text.
// NAME: hkString_strLen
// FUNCTION: 00a4e000
int Str_CountChars(char* param_1) {
  char* pcVar1 = param_1 + 1;
  char cVar2;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return (int)param_1 - (int)pcVar1;
}
