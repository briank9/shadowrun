// STATUS: MATCH
// DOES: [Data] Returns the address of a global variable (0x1277b08); virtual function 1 of IO::Stream and 3 more classes.
extern int g_DAT_01277b08;
struct Stream {
  int* vf01();
};

// FUNCTION: 0048faa0
int* Stream::vf01() {
  return &g_DAT_01277b08;
}
