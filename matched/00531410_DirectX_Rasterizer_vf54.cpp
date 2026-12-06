// STATUS: MATCH
typedef int (__stdcall* FnP)(void*, int);

struct Raster {
  char pad_0[4];
  void* field_4;
  int vf54(int a);
};

// FUNCTION: 00531410
int Raster::vf54(int a) {
  void** vt = *(void***)field_4;
  return ((FnP)vt[0xbc / 4])(field_4, a);
}
