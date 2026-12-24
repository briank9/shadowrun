// STATUS: MATCH
// DOES: [AI] Returns the AI map cell of the present path point.
// NAME: gaia::AIMovement::GetPointCell
struct Value {
  int data[8];
  void CopyFrom(const Value& value);
};
extern Value g_default;

struct Record {
  Value value;
  int field_20;
};
struct Source {
  char pad[0xa4c];
  Record* records;
  bool TryEnterWithTls();
  void Update();
  void Leave();
};

struct Result {
  volatile int type;
  char pad_4[0x4c];
  int index;
  char pad_54[0x20];
  Source* primary;
  Source* secondary;
  Value& Class_ReleaseLockWrap(Value& out);
};

// FUNCTION: 005f16e0
Value& Result::Class_ReleaseLockWrap(Value& out) {
  out.CopyFrom(g_default);
  Source* src = type == 6 ? secondary : primary;
  if (src->TryEnterWithTls()) {
    src->Update();
    out.CopyFrom(src->records[index].value);
    src->Leave();
  }
  return out;
}
