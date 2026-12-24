// STATUS: MATCH
// DOES: [Network] Reads or writes the number that tells the kind of a message.
// NAME: Netlib::Message::Serialize
struct Net_Param {
  int f0;
  int f4;
  void Class_ZeroAndInit8(int* p);
  void Thunk_0065D700(int* p);
};
struct Net_Inner {
  int f0;
  int f4;
};
struct Message {
  int f0;
  Net_Inner* f4;
  void vf01(Net_Param* p);
};

// FUNCTION: 00667a10
void Message::vf01(Net_Param* p) {
  int local = f4->f4;
  if (p->f4 == 2) {
    p->Class_ZeroAndInit8(&local);
    return;
  }
  p->Thunk_0065D700(&local);
}
