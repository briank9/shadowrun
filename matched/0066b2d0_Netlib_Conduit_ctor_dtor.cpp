// STATUS: MATCH
// NAME: Netlib::Conduit::~Conduit
// DOES: [Network] Destroys a connection line with its message pipe and its state.

struct ConduitPart { int pad[0x20]; ~ConduitPart(); };
struct ConduitQueue { int pad[0x66]; ~ConduitQueue(); };
struct ConduitTable { int pad[1]; ~ConduitTable(); };

struct Conduit {

  int pad_4[0x59];
  ConduitPart part;
  ConduitQueue q1;
  ConduitQueue q2;
  int pad_518[0x494];
  ConduitTable table;
  virtual ~Conduit();
};

// FUNCTION: 0066b2d0
Conduit::~Conduit() {

}
