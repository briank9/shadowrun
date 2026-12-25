// STATUS: MATCH
// DOES: [Data] Passes the object together with an argument to a function that saves its start data, and returns the result.
void Serialize_WriteHeaderPair(int value, void* obj);

struct WorldModel {
  void vf10(int param_2);
};

// FUNCTION: 007de940
void WorldModel::vf10(int param_2) {
  Serialize_WriteHeaderPair(param_2, this);
}
