// STATUS: MATCH
// NAME: ReceiverClassData_GetHandler
// DOES: [Core] Returns the function that handles a message number, from the message table of a class.
struct Tbl {
  int pad[9];
  int count;
  int* data;
  int Get(int idx);
};
// FUNCTION: 004ef220
int Tbl::Get(int idx) {
  if (idx <= count) return data[idx * 3 - 1];
  return 0;
}
