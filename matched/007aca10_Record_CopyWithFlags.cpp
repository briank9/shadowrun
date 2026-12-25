// STATUS: MATCH
// DOES: [Characters] Copies a record of a place with its direction and its four marks.
// FLAGS: /O2 /Gy
struct Record {
  float values[6];
  unsigned flag0 : 1;
  unsigned flag1 : 1;
  unsigned flag2 : 1;
  unsigned flag3 : 1;
  Record &operator=(const Record &r);
};

// FUNCTION: 007aca10
Record &Record::operator=(const Record &r) {
  for (int i = 0; i < 6; ++i)
    values[i] = r.values[i];
  flag0 = r.flag0;
  flag1 = r.flag1;
  flag2 = r.flag2;
  flag3 = r.flag3;
  return *this;
}
