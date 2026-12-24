// STATUS: MATCH
// DOES: [Network] Creates the object that sends match results to LIVE.
// NAME: Netlib::StatisticsWriter::StatisticsWriter
struct Event4 {
  void Create();
};

struct UserIdentifier {
  void ctor_dtor();
};

struct Event {
  char field_0;
  char pad_1[3];
  Event4 field_4;
  char pad_5[0x2b];
  UserIdentifier field_30;
  Event* Init();
};

// FUNCTION: 00668770
Event* Event::Init() {
  field_4.Create();
  field_30.ctor_dtor();
  field_0 = 0;
  return this;
}
