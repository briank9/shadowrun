// STATUS: MATCH
// DOES: [Map] Prepares a search of the tree of space for a turned box.
// NAME: SpaceQuery_InitBox
struct State {
  float values[11];
};
struct Record {
  State state;
  char pad[16];
  float minimum, weight;
  int a, b, flags;
  Record(const State& source, int a, int b, float weight);
};

// FUNCTION: 004cee30
Record::Record(const State& source, int a, int b, float weight)
    : weight(weight), a(a), b(b), flags(0) {
  state.values[4] = source.values[4];
  state.values[5] = source.values[5];
  state.values[6] = source.values[6];
  state.values[7] = source.values[7];
  state.values[8] = source.values[8];
  state.values[9] = source.values[9];
  state.values[10] = source.values[10];
  state.values[0] = source.values[0];
  state.values[1] = source.values[1];
  state.values[2] = source.values[2];
  state.values[3] = source.values[3];
  minimum = -3.402823466e38f;
}
