// STATUS: MATCH
// DOES: [Network] Starts measuring the connection to a server; returns whether that worked.
int __stdcall Ordinal_70(int, void*, void*, void*, int, int, int, int, int, int, int, void*);   // 0xbbb31a
struct Audio {
  char pad[0x28];
  char f28[0xc]; char f34[0x14]; char f48[4]; char f4c[8];
  int f54;
  bool CreateStreamBuffer();
};
// FUNCTION: 00654050
bool Audio::CreateStreamBuffer() {
  bool r = false;
  if (Ordinal_70(1, f28, f34, f48, 0, 0, 0, 4, 64000, 0, 0, f4c) == 0) {
    f54 = 2;
    r = true;
  }
  return r;
}
