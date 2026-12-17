// STATUS: 0% first attempt
int __cdecl Havok_GetStoreSize(void);
// FUNCTION: 00a50310
void __stdcall Havok_StoreSized(void* dst, unsigned int v) {
  switch (Havok_GetStoreSize()) {
  case 1: *(unsigned char*)dst = (unsigned char)v; break;
  case 2: *(unsigned short*)dst = (unsigned short)v; break;
  case 4: *(unsigned int*)dst = v; break;
  }
}
