// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 68-byte entries, whose pointer is the first value of the object.
struct Array17 {
  int* data;
  int* At(int i);
};

// FUNCTION: 0068d2f0
int* Array17::At(int i) {
  return data + i * 17;
}
