// STATUS: MATCH
// DOES: [Network] Returns whether two network addresses are equal in the kind of port, the user number and the port.
struct Key67 {
  char pad[0x44];
  int f44;
  int f48;
  int f4c;
  int f50;
  int Same(const Key67* o) const;
};
// FUNCTION: 00667120
int Key67::Same(const Key67* o) const {
  return f50 == o->f50 && f48 == o->f48 && f4c == o->f4c && f44 == o->f44;
}
