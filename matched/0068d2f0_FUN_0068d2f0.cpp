// STATUS: MATCH
struct Array17 {
  int* data;
  int* At(int i);
};

// FUNCTION: 0068d2f0
int* Array17::At(int i) {
  return data + i * 17;
}
