// STATUS: MATCH
// NAME: Netlib::AckWindow::Mark
// DOES: [Network] Marks a packet number as arrived, counts it and moves the start of the list on past all arrived packets.
struct Ev {
  char pad_0[0x10];
  int count;
  char arr[0x80];
  void Flush();
  void Mark(unsigned a, int b);
};
// FUNCTION: 0066c470
void Ev::Mark(unsigned a, int b) {
  arr[a & 0x7f] = 1;
  count += 1;
  Flush();
}
