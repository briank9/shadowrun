// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct S7a9990 { unsigned char flag; float f4; float f8;
  void Add(float a);
};

// FUNCTION: 007a9990
void S7a9990::Add(float a) {
  if ((double)f4 < (double)f8) {
    f4 = f4 + a;
    flag = 1;
  }
}
