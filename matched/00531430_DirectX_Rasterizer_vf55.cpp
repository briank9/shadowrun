// STATUS: MATCH
typedef int (__stdcall* FnP)(void*, int);

struct Raster {
  char pad_0[4];
  void* field_4;
  int vf55(int a);
};

// FUNCTION: 00531430
int Raster::vf55(int a) {
  void** vt = *(void***)field_4;
  return ((FnP)vt[0xc0 / 4])(field_4, a);
}
