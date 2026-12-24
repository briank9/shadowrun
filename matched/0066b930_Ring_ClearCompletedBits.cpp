// STATUS: MATCH - unneeded volatile removed
// DOES: [Network] Moves the start of the list of awaited packets on, past those that have arrived.
// NAME: Netlib::AckWindow::Advance
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct Ring {
  unsigned __int64 limit;   // +0
  unsigned __int64 head;    // +8
  int count;                // +0x10
  unsigned char bits[0x80]; // +0x14
  void ClearCompletedBits();
};
// FUNCTION: 0066b930
void Ring::ClearCompletedBits() {
  volatile struct { unsigned lo, hi; } s;
  hkBool done = false;
  do {
    if (done) break;
    if (!(head < limit)) { done = true; continue; }
    unsigned lo = ((unsigned*)&head)[0]; unsigned hi = ((unsigned*)&head)[1];
    unsigned idx = lo & 0x7f;
    s.hi = hi;
    if (bits[idx] == 0) { done = true; continue; }
    bits[idx] = 0;
    count--;
    head++;
    *(unsigned*)((char*)&head + 4) = 0;
  } while (true);
}



