// STATUS: MATCH
struct E40 {
  int v[10];
};
struct Arr40 {
  E40* data;
  E40* At(int i);
};
// FUNCTION: 00484720
E40* Arr40::At(int i) {
  return &data[i];
}
